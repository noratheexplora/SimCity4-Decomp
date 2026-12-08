//@@block 005504E0
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float DAT_00b2293c;
extern float DAT_00b0a07c;
struct V3_5504 { float x, y, z; };
struct PV_5504 { V3_5504* b; V3_5504* e; };
struct C_5504 {
    V64 V64 V16 V4 V4 V4 V1
    virtual void Adjust(V3_5504* p);
    bool Walk(float dist, float* src, float* out, unsigned* idx, PV_5504* path, float* rem);
};
#pragma code_seg(".text$005504E0")
bool C_5504::Walk(float dist, float* src, float* out, unsigned* idx, PV_5504* path, float* rem)
{
    volatile V3_5504 dir;
    dir.x = DAT_00b2293c; dir.y = DAT_00b2293c; dir.z = DAT_00b2293c;
    volatile bool ret = false;
    if (rem) *rem = 0.0f;
    if (!path && !(path = *(PV_5504**)((char*)this + 0x1f8))) return false;
    if (!idx) idx = (unsigned*)((char*)this + 0x1fc);
    int n = path->e - path->b;
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
    if ((int)*idx < 0) {
        *idx = 0;
    } else if (*idx >= (unsigned)(n - 1)) {
        if (rem) *rem = dist;
        return false;
    }
    unsigned last = n - 1;
top:
    {
        if (*idx >= last) return ret;
        V3_5504 p = path->b[*idx + 1];
        Adjust(&p);
        float dx = p.x - out[0];
        float dy = p.y - out[1];
        float dz = p.z - out[2];
        dir.x = dx; dir.y = dy; dir.z = dz;
        float len = sqrt(dz * dz + dy * dy + dx * dx);
        if (len > 1e-05f) {
            float il = DAT_00b0a07c / len;
            dir.x = dx * il;
            dir.y = dy * il;
            dir.z = dz * il;
        }
        if (len >= dist) {
            ret = true;
            out[0] = dir.x * dist + out[0];
            out[1] = dir.y * dist + out[1];
            out[2] = dir.z * dist + out[2];
            return ret;
        }
        if (++*idx >= last) {
            if (len > 0.0f && dist > 0.0f) {
                if (rem) *rem = dist - len;
                out[0] = dir.x * dist + out[0];
                out[1] = dir.y * dist + out[1];
                out[2] = dir.z * dist + out[2];
            }
            ret = false;
            return ret;
        }
        dist = dist - len;
        out[0] = p.x;
        out[1] = p.y;
        out[2] = p.z;
        goto top;
    }
}
#pragma code_seg()




