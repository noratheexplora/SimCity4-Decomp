//@@block 005E5EA0
extern float g_b23178_005E5EA0;
struct V3_5EA0_005E5EA0 {
    float x, y, z;
    V3_5EA0_005E5EA0() { x = g_b23178_005E5EA0; y = g_b23178_005E5EA0; z = g_b23178_005E5EA0; }
    V3_5EA0_005E5EA0 &operator=(const V3_5EA0_005E5EA0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3_5EA0_005E5EA0 {
    V3_5EA0_005E5EA0 r[3];
    __forceinline M3_5EA0_005E5EA0() {}
};
struct R_5EA0_005E5EA0 { virtual void v0_005E5EA0(); virtual void AddRef(); virtual void Release(); };
struct Ref_5EA0_005E5EA0 { R_5EA0_005E5EA0 *p; __forceinline Ref_5EA0_005E5EA0(const Ref_5EA0_005E5EA0 &o) : p(o.p) { if (p) p->AddRef(); } };
struct S_5EA0_005E5EA0 {
    Ref_5EA0_005E5EA0 ref;
    bool b4, b5;
    M3_5EA0_005E5EA0 m;
    V3_5EA0_005E5EA0 pos;
    float f38;
    S_5EA0_005E5EA0(const S_5EA0_005E5EA0 &o);
};
#pragma code_seg(".text$005E5EA0")
S_5EA0_005E5EA0::S_5EA0_005E5EA0(const S_5EA0_005E5EA0 &o) : ref(o.ref)
{
    b4 = false;
    m = o.m;
    pos = o.pos;
    f38 = o.f38;
    b5 = o.b5;
}
#pragma code_seg()

