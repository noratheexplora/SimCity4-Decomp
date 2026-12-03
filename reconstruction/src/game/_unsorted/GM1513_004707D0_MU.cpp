//@@block 004707D0
#include <new>
extern float g_b21640_004707D0;
struct V3_07D0_004707D0 {
    float x, y, z;
    V3_07D0_004707D0() { x = g_b21640_004707D0; y = g_b21640_004707D0; z = g_b21640_004707D0; }
    V3_07D0_004707D0 &operator=(const V3_07D0_004707D0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3_07D0_004707D0 {
    V3_07D0_004707D0 r[3];
    __forceinline M3_07D0_004707D0() {}
};
struct Xform_07D0_004707D0 {
    bool f0, f1;
    M3_07D0_004707D0 m;
    V3_07D0_004707D0 pos;
    float scale;
    __forceinline Xform_07D0_004707D0(const Xform_07D0_004707D0 &o) {
        f0 = false;
        m = o.m;
        pos = o.pos;
        scale = o.scale;
        f1 = o.f1;
    }
};
#pragma code_seg(".text$004707D0")
void __cdecl Construct_07D0_004707D0(Xform_07D0_004707D0 *p, const Xform_07D0_004707D0 &v)
{
    new (p) Xform_07D0_004707D0(v);
}
#pragma code_seg()

