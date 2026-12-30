#include "cRZAutoRefCount.h"
template <int N> struct Idx_007637F0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_007637F0<N>) = 0; };
template <> struct Fill<0> {};
struct Eff_007637F0 : Fill<11> { virtual void Set(float *v, int z) = 0; };
struct Mgr1_007637F0 : Fill<20> { virtual void A(unsigned __int64 t) = 0; virtual void B(unsigned __int64 t) = 0; };
struct Mgr_007637F0 : Mgr1_007637F0 {
    virtual void s22_007637F0(); virtual void s23_007637F0(); virtual void s24_007637F0(); virtual void s25_007637F0(); virtual void s26_007637F0(); virtual void s27_007637F0();
    virtual Eff_007637F0 *Get(unsigned id) = 0;
};
struct Ent_007637F0 { unsigned id; int p[3]; int v; int pad; unsigned __int64 t; char flag; char pad_0xad2[7]; };
extern Ent_007637F0 g_tab_007637F0[7];
extern const float K_007637F0;
struct W { char pad[0x14]; cRZAutoRefCount<Mgr_007637F0> mgr; char pad_0xad1[8]; unsigned __int64 base; void F(); };
#pragma code_seg(".text$007637F0")
void W::F()
{
    unsigned __int64 sum;
    sum = 0;
    for (int i = 0; i < 7; ++i)
    {
        Ent_007637F0 *e = &g_tab_007637F0[i];
        sum += e->t;
        if (e->flag)
        {
            Eff_007637F0 *x = mgr->Get(e->id);
            if (x)
            {
                float f = (float)e->v * K_007637F0;
                x->Set(&f, 0);
            }
        }
    }
    sum += base;
    if (mgr)
    {
        mgr->A(sum);
        mgr->B(sum * 12);
    }
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
