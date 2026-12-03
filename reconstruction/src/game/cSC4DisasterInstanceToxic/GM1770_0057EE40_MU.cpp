#include <list>
struct G201Sub_0057EE40_0057EE40 { virtual void d0_0057EE40(); virtual void d1_0057EE40(); virtual void d2_0057EE40(); virtual void M0C(); };
struct G201Svc_0057EE40_0057EE40 { virtual void d0_0057EE40(); virtual void d1_0057EE40(); virtual void d2_0057EE40(); virtual void d3_0057EE40(); virtual void d4_0057EE40(); virtual void d5_0057EE40(); virtual void d6_0057EE40(); virtual void d7_0057EE40(); virtual void d8_0057EE40(); virtual void d9_0057EE40(); virtual void d10_0057EE40(); virtual void d11_0057EE40(); virtual void d12_0057EE40(); virtual void d13_0057EE40(); virtual void d14_0057EE40(); virtual void d15(); virtual void d16(); virtual void d17_0057EE40(); virtual void d18_0057EE40(); virtual void d19_0057EE40(); virtual void d20_0057EE40(); virtual void M54(void *l, int a, int b); };
struct G201G_0057EE40_0057EE40 { virtual void d0_0057EE40(); virtual void d1_0057EE40(); virtual void d2_0057EE40(); virtual void d3_0057EE40(); virtual void d4_0057EE40(); virtual void d5_0057EE40(); virtual void d6_0057EE40(); virtual void d7_0057EE40(); virtual void d8_0057EE40(); virtual void d9_0057EE40(); virtual void d10_0057EE40(); virtual void d11_0057EE40(); virtual void d12_0057EE40(); virtual void d13_0057EE40(); virtual void d14_0057EE40(); virtual void d15(); virtual void d16(); virtual void d17_0057EE40(); virtual void d18_0057EE40(); virtual void d19_0057EE40(); virtual void d20_0057EE40(); virtual void d21_0057EE40(); virtual void d22_0057EE40(); virtual void d23_0057EE40(); virtual void d24_0057EE40(); virtual void d25_0057EE40(); virtual void d26_0057EE40(); virtual void d27_0057EE40(); virtual void d28_0057EE40(); virtual void d29_0057EE40(); virtual void d30_0057EE40(); virtual void d31_0057EE40(); virtual void d32_0057EE40(); virtual void d33_0057EE40(); virtual void d34_0057EE40(); virtual void d35_0057EE40(); virtual void d36_0057EE40(); virtual void d37_0057EE40(); virtual void d38_0057EE40(); virtual void d39_0057EE40(); virtual void d40_0057EE40(); virtual void d41_0057EE40(); virtual void d42_0057EE40(); virtual void d43_0057EE40(); virtual void d44_0057EE40(); virtual void d45_0057EE40(); virtual void d46_0057EE40(); virtual void d47_0057EE40(); virtual void d48_0057EE40(); virtual void d49_0057EE40(); virtual void d50_0057EE40(); virtual void d51_0057EE40(); virtual void d52_0057EE40(); virtual void d53_0057EE40(); virtual void d54_0057EE40(); virtual void d55_0057EE40(); virtual void d56_0057EE40(); virtual void d57_0057EE40(); virtual void d58_0057EE40(); virtual void d59_0057EE40(); virtual void d60_0057EE40(); virtual void d61_0057EE40(); virtual void d62_0057EE40(); virtual void d63_0057EE40(); virtual void d64_0057EE40(); virtual void d65_0057EE40(); virtual void d66_0057EE40(); virtual void d67_0057EE40(); virtual void d68_0057EE40(); virtual void d69_0057EE40(); virtual void d70_0057EE40(); virtual void d71_0057EE40(); virtual struct G201X_0057EE40_0057EE40 *M120(); };
struct G201X_0057EE40_0057EE40 { virtual void d0_0057EE40(); virtual void d1_0057EE40(); virtual void d2_0057EE40(); virtual void d3_0057EE40(); virtual void d4_0057EE40(); virtual void d5_0057EE40(); virtual void d6_0057EE40(); virtual void d7_0057EE40(); virtual void d8_0057EE40(); virtual void d9_0057EE40(); virtual void d10_0057EE40(); virtual void d11_0057EE40(); virtual void d12_0057EE40(); virtual void d13_0057EE40(); virtual void d14_0057EE40(); virtual void M3C(void *a, void *b); };
struct G201In_0057EE40_0057EE40 { virtual void d0_0057EE40(); virtual void d1_0057EE40(); virtual void d2_0057EE40(); virtual void d3_0057EE40(); virtual void M10(); };
struct G201Ob_0057EE40_0057EE40 { virtual void d0_0057EE40(); virtual void d1_0057EE40(); virtual void Release(); virtual void d3_0057EE40(); virtual unsigned M10();
    G201In_0057EE40_0057EE40 in4; char pad[0x38 - 8]; unsigned f38; };
struct G201Nd_0057EE40_0057EE40 { G201Nd_0057EE40_0057EE40 *next, *prev; G201Ob_0057EE40_0057EE40 *val; };
extern G201Svc_0057EE40_0057EE40 *DAT_00b43d0c_0057EE40;
extern G201G_0057EE40_0057EE40 *DAT_00b43cec_0057EE40;
void __cdecl G201Del_0090CF63_0057EE40(void *p);
struct G201Tm_0057EE40_0057EE40 { unsigned Time_00890198(); char d[0x18]; };
struct G201T_0057EE40_0057EE40 {
    char p0[8]; G201Sub_0057EE40_0057EE40 sub; char p1[0x20 - 12]; G201Tm_0057EE40_0057EE40 tm; unsigned f38; std::list<G201Ob_0057EE40_0057EE40 *> lst;
    void F();
};
#pragma code_seg(".text$0057EE40")
void G201T_0057EE40_0057EE40::F()
{
    unsigned t = tm.Time_00890198();
    if (t < f38)
    {
        return;
    }
    f38 = t + 1000;
    std::list<G201Ob_0057EE40_0057EE40 *>::iterator it = lst.begin();
    while (it != lst.end())
    {
        std::list<G201Ob_0057EE40_0057EE40 *>::iterator nx = it;
        ++nx;
        G201Ob_0057EE40_0057EE40 *o = *it;
        unsigned k = o->M10();
        if (k)
        {
            unsigned d = k * 4;
            o->f38 = o->f38 >= d ? o->f38 - d : 0;
        }
        else
            o->f38--;
        if (o->f38 <= 0)
        {
            G201In_0057EE40_0057EE40 *in = &o->in4;
            DAT_00b43d0c_0057EE40->M54(in, 1, 0);
            in->M10();
            lst.erase(it);
            o->Release();
            DAT_00b43cec_0057EE40->M120()->M3C(&sub, in);
        }
        it = nx;
    }
    if (lst.empty())
    {
        sub.M0C();
    }
}
#pragma code_seg()
