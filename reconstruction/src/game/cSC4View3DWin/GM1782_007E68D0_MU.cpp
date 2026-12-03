typedef unsigned int uint;
struct Sv_007E68D0;
struct View_007E68D0 { virtual void d0_007E68D0(); virtual void d1_007E68D0(); virtual void d2_007E68D0(); virtual void d3_007E68D0(); virtual void d4_007E68D0(); virtual void d5_007E68D0(); virtual void d6_007E68D0(); virtual void d7_007E68D0(); virtual char Ok(); virtual void d9_007E68D0(); virtual void d10_007E68D0(); virtual void d11_007E68D0(); virtual void d12_007E68D0(); virtual void d13_007E68D0(); virtual void d14_007E68D0(); virtual void d15(); virtual char Hit(int* a, int* b, int c); };
struct Hdl_007E68D0 { virtual void d0_007E68D0(); virtual void d1_007E68D0(); virtual void d2_007E68D0(); virtual void d3_007E68D0(); virtual void d4_007E68D0(); virtual void d5_007E68D0(); virtual void d6_007E68D0(); virtual void d7_007E68D0(); virtual void d8_007E68D0(); virtual void d9_007E68D0(); virtual void d10_007E68D0(); virtual void d11_007E68D0(); virtual void d12_007E68D0(); virtual void d13_007E68D0(); virtual void d14_007E68D0(); virtual void d15(); virtual void d16(); virtual void d17_007E68D0(); virtual void d18_007E68D0(); virtual void d19_007E68D0(); virtual void d20_007E68D0(); virtual void d21_007E68D0(); virtual void d22_007E68D0(); virtual void d23_007E68D0(); virtual void d24_007E68D0(); virtual void d25_007E68D0(); virtual void d26_007E68D0(); virtual void d27_007E68D0(); virtual void d28_007E68D0(); virtual void d29_007E68D0(); virtual void d30_007E68D0(); virtual void d31_007E68D0(); virtual void d32_007E68D0(); virtual void d33_007E68D0(); virtual void d34_007E68D0(); virtual void d35_007E68D0(); virtual void d36_007E68D0(); virtual void d37_007E68D0(); virtual void d38_007E68D0(); virtual void d39_007E68D0(); virtual void d40_007E68D0(); virtual void d41_007E68D0(); virtual void d42_007E68D0(); virtual void d43_007E68D0(); virtual void d44_007E68D0(); virtual void d45_007E68D0(); virtual void d46_007E68D0(); virtual void d47_007E68D0(); virtual void d48_007E68D0(); virtual void d49_007E68D0(); virtual void d50_007E68D0(); virtual void d51_007E68D0(); virtual void d52_007E68D0(); virtual void d53_007E68D0(); virtual void d54_007E68D0(); virtual void d55_007E68D0(); virtual void d56_007E68D0(); virtual void d57_007E68D0(); virtual void d58_007E68D0(); virtual void d59_007E68D0(); virtual void d60_007E68D0(); virtual void d61_007E68D0(); virtual void d62_007E68D0(); virtual void d63_007E68D0(); virtual void d64_007E68D0(); virtual void d65_007E68D0(); virtual void d66_007E68D0(); virtual void d67_007E68D0(); virtual void d68_007E68D0(); virtual void d69_007E68D0(); virtual void d70_007E68D0(); virtual void d71_007E68D0(); virtual void d72_007E68D0(); virtual void d73_007E68D0(); virtual void d74_007E68D0(); virtual void d75_007E68D0(); virtual void d76_007E68D0(); virtual void d77_007E68D0(); virtual void d78_007E68D0(); virtual void d79_007E68D0(); virtual void d80_007E68D0(); virtual void d81_007E68D0(); virtual struct View_007E68D0* Get(); };
struct Sv_007E68D0 { virtual void d0_007E68D0(); virtual void AddRef(); virtual void Release(); virtual void d3_007E68D0(); virtual void d4_007E68D0(); virtual void d5_007E68D0(); virtual void d6_007E68D0(); virtual void d7_007E68D0(); virtual char Ok(); virtual void d9_007E68D0(); virtual void d10_007E68D0(); virtual void d11_007E68D0(); virtual void d12_007E68D0(); virtual void d13_007E68D0(); virtual void d14_007E68D0(); virtual void d15(); virtual char Hit(int a, int b, int c); };
extern Hdl_007E68D0* g_b43cec_007E68D0;
struct AR_007E68D0 { Sv_007E68D0* p; AR_007E68D0(Sv_007E68D0* q) : p(q) { if (p) p->AddRef(); } ~AR_007E68D0() { if (p) p->Release(); } Sv_007E68D0* operator->() const { return p; } };
struct SvV_007E68D0 { Sv_007E68D0** b; Sv_007E68D0** e; Sv_007E68D0** c; unsigned size() const { return e - b; } Sv_007E68D0*& operator[](unsigned i) { return b[i]; } };
struct W { char pad[0x110]; int f110; char pad2[0x128-0x114]; SvV_007E68D0 v2; SvV_007E68D0 v1; bool F(int a, int b, int c); };
#pragma code_seg(".text$007E68D0")
bool W::F(int a, int b, int c)
{
    f110 = c;
    if (g_b43cec_007E68D0)
    {
        View_007E68D0* s = g_b43cec_007E68D0->Get();
        if (s && s->Ok() && !s->Hit(&a, &b, -1))
            return true;
    }
    for (int i = v1.size() - 1; i >= 0 && (unsigned)i < v1.size(); --i)
    {
        AR_007E68D0 p(v1[i]);
        if (p->Hit(a, b, c))
            return true;
    }
    for (int j = v2.size() - 1; j >= 0 && (unsigned)j < v2.size(); --j)
    {
        AR_007E68D0 p(v2[j]);
        if (p->Hit(a, b, c))
            return true;
    }
    return true;
}
#pragma code_seg()
