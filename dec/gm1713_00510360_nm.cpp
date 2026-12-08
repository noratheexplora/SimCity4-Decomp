// NM 00510360: real std::vector<{int,int,int}>::push_back (inline path+_M_insert_overflow call ok); was near ~? diff, now 160B vs 161B: only edx/eax copy of k->c (mov edx,[edi+8]; mov eax,edx; stores) differs
#include <vector>
struct G1713_V3_00510360 { int a, b, c; G1713_V3_00510360() {} G1713_V3_00510360(const G1713_V3_00510360 &o) : a(o.a), b(o.b), c(o.c) {} };
struct G1713_I_00510360 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool Q(); };
struct G1713_C_00510360 {
    char pad0[4];
    G1713_I_00510360 itf;
    char pad1[0xb8];
    std::vector<G1713_V3_00510360> v;
    char pad2[0x50];
    int f11c, f120, f124, f128;
    int Other_0050E4D0(const G1713_V3_00510360 *x);
    bool F(const G1713_V3_00510360 *k);
};
#pragma code_seg(".text$00510360")
bool G1713_C_00510360::F(const G1713_V3_00510360 *k)
{
    if (k->c && !f124)
    {
        f11c = k->a;
        f120 = k->b;
        f128 = f124 = k->c;
    }
    v.push_back(*k);
    if (!(itf.Q()))
        return true;
    return Other_0050E4D0(k) != 0;
}
#pragma code_seg()
