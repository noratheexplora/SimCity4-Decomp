//@@block 00637A80
struct G201P_00637A80_00637A80 { virtual void d0_00637A80(); virtual void d1_00637A80(); virtual void d2_00637A80(); virtual void d3_00637A80(); virtual void d4_00637A80(); virtual void d5_00637A80(); virtual void d6_00637A80(); virtual void d7_00637A80(); virtual void d8_00637A80(); virtual void d9_00637A80(); virtual void d10_00637A80(); virtual void d11_00637A80(); virtual void d12_00637A80(); virtual void d13_00637A80(); virtual void d14_00637A80(); virtual void d15(); virtual void d16(); virtual void d17_00637A80(); virtual void d18_00637A80(); virtual void d19_00637A80(); virtual void d20_00637A80(); virtual void d21_00637A80(); virtual void d22_00637A80(); virtual void d23_00637A80(); virtual float M60(); };
#include <string.h>
struct G201Z_00637A80 { int *b, *e, *c; G201Z_00637A80() { memset(this, 0, sizeof *this); } };
struct G201E_00637A80_00637A80 { int *b, *e, *c; G201E_00637A80_00637A80() { b = 0; e = 0; c = 0; } };
struct G201Vec_00637A80_00637A80 { char *b, *e, *c; void Fill_00637720(unsigned n, const G201E_00637A80_00637A80 &v); };
struct G201Sub_00637A80_00637A80 { char d[4]; void M6601A0(); void M65E710(int a, float f); bool M660B10(); };
void __cdecl G201Del_0090CF63_00637A80(void *p);
struct G201T_00637A80_00637A80 {
    virtual void d0_00637A80(); virtual void d1_00637A80(); virtual void d2_00637A80(); virtual void d3_00637A80(); virtual void d4_00637A80(); virtual void d5_00637A80(); virtual void d6_00637A80(); virtual void d7_00637A80(); virtual void d8_00637A80(); virtual void d9_00637A80(); virtual void d10_00637A80(); virtual void d11_00637A80(); virtual void d12_00637A80(); virtual void d13_00637A80(); virtual void d14_00637A80(); virtual void d15(); virtual void d16(); virtual void d17_00637A80(); virtual void d18_00637A80(); virtual void d19_00637A80(); virtual void d20_00637A80(); virtual void d21_00637A80(); virtual void d22_00637A80(); virtual void d23_00637A80(); virtual void d24_00637A80(); virtual void d25_00637A80(); virtual void d26_00637A80(); virtual void d27_00637A80(); virtual void d28_00637A80(); virtual void d29_00637A80(); virtual void d30_00637A80(); virtual void d31_00637A80(); virtual void d32_00637A80(); virtual void d33_00637A80(); virtual void d34_00637A80(); virtual void d35_00637A80(); virtual void d36_00637A80(); virtual void d37_00637A80(); virtual void d38_00637A80(); virtual void d39_00637A80(); virtual void d40_00637A80(); virtual void d41_00637A80(); virtual void d42_00637A80(); virtual void d43_00637A80(); virtual void d44_00637A80(); virtual void d45_00637A80(); virtual void d46_00637A80(); virtual void d47_00637A80(); virtual void d48_00637A80(); virtual void d49_00637A80(); virtual void d50_00637A80(); virtual void d51_00637A80(); virtual void d52_00637A80(); virtual void d53_00637A80(); virtual void d54_00637A80(); virtual void d55_00637A80(); virtual void d56_00637A80(); virtual void d57_00637A80(); virtual void d58_00637A80(); virtual void d59_00637A80(); virtual void d60_00637A80(); virtual void d61_00637A80(); virtual void d62_00637A80(); virtual void d63_00637A80(); virtual void d64_00637A80(); virtual void d65_00637A80(); virtual void d66_00637A80(); virtual void d67_00637A80(); virtual void d68_00637A80(); virtual void d69_00637A80(); virtual void d70_00637A80(); virtual void d71_00637A80(); virtual void d72_00637A80(); virtual void d73_00637A80(); virtual void d74_00637A80(); virtual void M12C_00637A80(); virtual void d76_00637A80(); virtual void M134_00637A80(void *v);
    char pad0[0x44 - 4]; G201P_00637A80_00637A80 *p44;
    char pad1[0x98 - 0x48]; G201Vec_00637A80_00637A80 v98;
    char pad2[0x124 - 0xa4];
    G201Sub_00637A80_00637A80 sub;
    void Base_006371E0_00637A80(); void Base_00636AB0_00637A80(int a); void First(); void Second(int a); void Base_0062FB90_00637A80(void *v); void Base_006274B0_00637A80(void *v);
    void Base_00636910_00637A80(void *p); void Base_00644710_00637A80(G201Sub_00637A80_00637A80 *s);
    bool F(int a);
};
#pragma code_seg(".text$00637A80")
bool G201T_00637A80_00637A80::F(int a)
{
    int n = ((char *)v98.e - (char *)v98.b) / 12;
    First();
    M12C_00637A80();
    Second(a);
    v98.Fill_00637720(n, *(G201E_00637A80_00637A80 *)&G201Z_00637A80());
    G201E_00637A80_00637A80 w;
    Base_0062FB90_00637A80(&w);
    Base_006274B0_00637A80(&w);
    M134_00637A80(&w);
    sub.M6601A0();
    sub.M65E710(0, p44->M60() + 20.0);
    Base_00636910_00637A80(&pad2[0]);
    Base_00644710_00637A80(&sub);
    bool r = sub.M660B10();
    if (w.b)
        G201Del_0090CF63_00637A80(w.b);
    return r;
}
// submitted: wave26-a; model claude-opus-5-5
