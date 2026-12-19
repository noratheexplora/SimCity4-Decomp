//@@block 004AF000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct GVec3 { float x, y, z; GVec3() {} GVec3(float a, float b, float c) : x(a), y(b), z(c) {} GVec3 &operator=(const GVec3 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct GCell { V4 V4 V1 virtual bool Accepts(int); };
extern float gGInit;
__forceinline float GClamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
struct GGrid {
    V4 V4 V4 V1 V1 virtual GCell** At(int x, int z);
    V1 V1 V1 virtual float Height(float x, float z);
    bool FindNearest(GVec3* pos, int arg);
};
#pragma code_seg(".text$004AF000")
bool GGrid::FindNearest(GVec3* pos, int arg)
{
    GVec3 best(gGInit, gGInit, gGInit);
    float minD = 3.4028235e38f;
    GCell** found = 0;
    int cx = (int)(pos->x * 0.0625f);
    int cz = (int)(pos->z * 0.0625f);
    GCell** c = At(cx, cz);
    if (c && *c && (*c)->Accepts(arg))
        return true;
    struct { int x, z; } q;
    for (q.z = cz - 2; q.z <= cz + 2; q.z++)
    {
        for (q.x = cx - 2; q.x <= cx + 2; q.x++)
        {
            GCell** p = At(q.x, q.z);
            if (p && *p && (*p)->Accepts(arg))
            {
                GVec3 n;
                n.x = GClamp(pos->x, (float)(q.x * 16), (float)(q.x * 16 + 16));
                n.y = pos->y;
                int z16 = q.z << 4;
                float nz = GClamp(pos->z, (float)z16, (float)(z16 + 16));
                float dx = pos->x - n.x;
                float dy = pos->y - n.y;
                float dz = pos->z - nz;
                float d = (float)sqrt(dz * dz + dy * dy + dx * dx);
                if (d < minD)
                {
                    minD = d;
                    best.x = n.x;
                    best.y = n.y;
                    best.z = nz;
                    found = p;
                }
            }
        }
    }
    if (found)
    {
        *pos = best;
        pos->y = Height(pos->x, pos->z);
    }
    return found != 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: draft set pos->y = Height() before *pos = best, so the height was overwritten; original copies best first, then stores Height(pos->x, pos->z) into pos->y
// improves: 004AF000
