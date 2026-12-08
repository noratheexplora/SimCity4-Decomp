//@@block 004AF000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct GVec3 { float x, y, z; };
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
    GVec3 best;
    best.x = gGInit; best.y = gGInit; best.z = gGInit;
    float minD = 3.4028235e38f;
    GCell** found = 0;
    int cx = (int)(pos->x * 0.0625f);
    int cz = (int)(pos->z * 0.0625f);
    GCell** c = At(cx, cz);
    if (c && *c && (*c)->Accepts(arg))
    {
        return true;
    }
    for (int z = cz - 2; z <= cz + 2; z++)
    {
        for (int x = cx - 2; x <= cx + 2; x++)
        {
            GCell** p = At(x, z);
            GCell** c_317 = p;
            if (p && *p && (*p)->Accepts(arg))
            {
                int x16 = x << 4;
                GVec3 n;
                n.x = GClamp(pos->x, (float)x16, (float)(x16 + 16));
                n.y = pos->y;
                int z16 = z << 4;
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
        pos->x = best.x;
        pos->y = best.y;
        pos->z = best.z;
        pos->y = Height(pos->x, pos->z);
    }
    return found != 0;
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// fixes-bug: draft called Height() before copying best into *pos (original stores best first, then pos->y = Height(pos->x,pos->z)); At() second param was bool
// improves: 004AF000
