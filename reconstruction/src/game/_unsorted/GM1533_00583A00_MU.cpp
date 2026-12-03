//@@block 00583A00
// 00583A00: copy constructor (member-wise copy, matrix default then assigned)
extern float g_b22c34_00583A00;
struct R_00583A00 { virtual void v0_00583A00(); virtual void AddRef(); };
struct RP_00583A00 {
    R_00583A00 *p;
    __forceinline RP_00583A00(const RP_00583A00 &o) : p(o.p) { if (p) p->AddRef(); }
};
struct V3_00583A00 {
    float x, y, z;
    inline V3_00583A00() { x = g_b22c34_00583A00; y = g_b22c34_00583A00; z = g_b22c34_00583A00; }
    inline V3_00583A00 &operator=(const V3_00583A00 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct M3_00583A00 {
    V3_00583A00 r[3];
    __forceinline M3_00583A00() {}
};
struct S {
    int a;
    RP_00583A00 ref;
    int c, d, e, f;
    bool b18;
    bool b19;
    M3_00583A00 m;
    V3_00583A00 v;
    float w;
    S(const S &o);
};
#pragma code_seg(".text$00583A00")
S::S(const S &o) : a(o.a), ref(o.ref), c(o.c), d(o.d), e(o.e), f(o.f)
{
    b18 = false;
    m = o.m;
    v = o.v;
    w = o.w;
    b19 = o.b19;
}
#pragma code_seg()



