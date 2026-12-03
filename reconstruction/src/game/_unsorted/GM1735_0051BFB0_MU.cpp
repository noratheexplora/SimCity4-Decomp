#include <list>
#include <algorithm>
struct P_83F0_0051BFB0 { virtual void v0_0051BFB0(); virtual void AddRef(); };
struct L_83F0_0051BFB0 : std::list<P_83F0_0051BFB0 *> { void push_back(P_83F0_0051BFB0 * const &v); };
struct G1735_T_BFB0_0051BFB0 { void F_005184e0(P_83F0_0051BFB0 *q); };
struct G1735_U_BFB0_0051BFB0 { G1735_T_BFB0_0051BFB0 *Look_0051b9d0(); };
struct G1735_S_BFB0_0051BFB0 {
virtual void d0_0051BFB0(); virtual void d1_0051BFB0(); virtual void d2_0051BFB0(); virtual void d3_0051BFB0(); virtual void d4_0051BFB0(); virtual void d5_0051BFB0(); virtual void d6_0051BFB0(); virtual void d7_0051BFB0(); virtual void d8_0051BFB0(); virtual void d9_0051BFB0(); virtual void d10_0051BFB0(); virtual void d11_0051BFB0(); virtual void d12_0051BFB0(); virtual void d13_0051BFB0(); virtual void d14_0051BFB0(); virtual void d15(); virtual void d16(); virtual void d17_0051BFB0(); virtual void d18_0051BFB0(); virtual void d19_0051BFB0(); virtual void d20_0051BFB0(); virtual void d21_0051BFB0(); virtual void d22_0051BFB0(); virtual void d23_0051BFB0(); virtual void d24_0051BFB0(); virtual void d25_0051BFB0(); virtual void d26_0051BFB0(); virtual void d27_0051BFB0(); virtual void d28_0051BFB0(); virtual void d29_0051BFB0(); virtual void d30_0051BFB0(); virtual void d31_0051BFB0(); virtual void d32_0051BFB0(); virtual void d33_0051BFB0(); virtual void d34_0051BFB0(); virtual void d35_0051BFB0(); virtual void d36_0051BFB0(); virtual void d37_0051BFB0(); virtual void d38_0051BFB0(); virtual void d39_0051BFB0(); virtual void d40_0051BFB0(); virtual void d41_0051BFB0(); virtual void d42_0051BFB0(); virtual void d43_0051BFB0(); virtual void d44_0051BFB0(); virtual void d45_0051BFB0(); virtual void d46_0051BFB0();
 virtual G1735_U_BFB0_0051BFB0* Get(int a, int b); };
struct G1735_O_BFB0_0051BFB0 { char pad[0x54]; unsigned cnt; };
extern G1735_S_BFB0_0051BFB0 *DAT_00b43cec_0051BFB0;
struct G1735_A_BFB0_0051BFB0 {
    virtual void vv0_0051BFB0(); int p4, p8, pc;
    G1735_O_BFB0_0051BFB0 *o;
    char pad[0x30];
    L_83F0_0051BFB0 list;
    int size;
    bool Handle(P_83F0_0051BFB0 *q, int state);
};
#pragma code_seg(".text$0051BFB0")
bool G1735_A_BFB0_0051BFB0::Handle(P_83F0_0051BFB0 *q0, int state)
{
    P_83F0_0051BFB0 *q = q0;
    if (o && o->cnt > 0)
    {
        if (std::find(list.begin(), list.end(), q) == list.end())
        {
            list.push_back(q0);
            size++;
            q->AddRef();
        }
    }
    if (state == 4)
    {
        int p = pc;
        G1735_T_BFB0_0051BFB0 *t = DAT_00b43cec_0051BFB0->Get(p, 1)->Look_0051b9d0();
        if (t)
            t->F_005184e0(q);
    }
    return false;
}
#pragma code_seg()
