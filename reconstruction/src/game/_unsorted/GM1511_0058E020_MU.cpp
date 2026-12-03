//@@block 0058E020
extern float g_b22c5c_0058E020;
struct R58_0058E020 { virtual void v0_0058E020(); virtual void v1_0058E020(); virtual void v2_0058E020(); virtual void v3(); virtual void v4(); virtual void v5_0058E020(); virtual void v6_0058E020(); virtual void AddRef(); };
struct V58_0058E020 { float x, y, z; V58_0058E020() : x(g_b22c5c_0058E020), y(g_b22c5c_0058E020), z(g_b22c5c_0058E020) {} };
struct P58_0058E020 { float x, y, z; };
struct M58_0058E020 {
    V58_0058E020 r[3];
    __forceinline M58_0058E020() {}
    M58_0058E020 &operator=(const M58_0058E020 &o)
    {
        r[0].x = o.r[0].x; r[0].y = o.r[0].y; r[0].z = o.r[0].z;
        r[1].x = o.r[1].x; r[1].y = o.r[1].y; r[1].z = o.r[1].z;
        r[2].x = o.r[2].x; r[2].y = o.r[2].y; r[2].z = o.r[2].z;
        return *this;
    }
};
struct E58_0058E020 {
    bool b0;
    bool b1;
    M58_0058E020 m;
    V58_0058E020 v;
    int f34;
    R58_0058E020 *ref;
    int f3c;
    int f40;
    E58_0058E020(const E58_0058E020 &o);
};
#pragma code_seg(".text$0058E020")
E58_0058E020::E58_0058E020(const E58_0058E020 &o)
{
    // KEEP-WORSE: the draft returned in the middle of the copy
    b0 = false;
    m = o.m;
    v.x = o.v.x;
    v.y = o.v.y;
    v.z = o.v.z;
    f34 = o.f34;
    b1 = o.b1;
    ref = o.ref;
    if (ref)
        ref->AddRef();
    f3c = o.f3c;
    f40 = o.f40;
}
#pragma code_seg()

