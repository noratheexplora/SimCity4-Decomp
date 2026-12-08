//@@block 006105F0
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ha61 { V16 V16 V16 V4 V4 virtual float H(float, float); };
struct Hb61 { V4 V4 V4 V1 virtual float H(float, float); };
#pragma code_seg(".text$006105F0")
char __fastcall FUN_006105f0(int x, int z, Ha61 *a, Hb61 *b)
{
    float fx = (float)(x << 4);
    float fz = (float)(z << 4);
    Hb61 * c_101 = b;
    float d = a->H(fx, fz) - c_101->H(fx, fz);
    if (d < 0.0f || d > 0.01)
    {
        return 1;
    }
    float fx2 = fx + 16.0f;
    d = a->H(fx2, fz) - b->H(fx2, fz);
    Ha61 * c_39 = *(Ha61 * volatile*)&a;
    if (d < 0.0f || d > 0.01)
    {
        return 1;
    }
    fz = fz + 16.0f;
    d = c_39->H(fx, fz) - b->H(fx, fz);
    if (d < 0.0f || d > 0.01)
    {
        return 1;
    }
    d = c_39->H(fx2, fz) - b->H(fx2, fz);
    if (d < 0.0f || d > 0.01)
    {
        return 1;
    }
    return 0;
}
#pragma code_seg()
