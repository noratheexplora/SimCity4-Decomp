#include <new>
struct Obj6AD_006AD720 { virtual void s0_006AD720(); virtual void s1(); virtual void s2(); virtual void s3_006AD720(); virtual void s4_006AD720(); virtual void s5_006AD720(); virtual unsigned GetProps(); };
struct RV6AD_006AD720 { int v; RV6AD_006AD720(const RV6AD_006AD720 &o) : v(o.v) {} RV6AD_006AD720() {} };
struct Full6AD_006AD720 { virtual void f0_006AD720(); virtual void f1(); virtual void f2(); virtual void f3_006AD720(); virtual void f4_006AD720(); virtual void f5_006AD720(); virtual void f6_006AD720(); virtual void f7(); virtual void f8_006AD720(); virtual void f9_006AD720(); virtual RV6AD_006AD720 V10(Obj6AD_006AD720 *o); };
struct R6AD_006AD720 { int a, b, c, d, e, f; };
bool __cdecl GPV_6AD720_006AD720(unsigned, unsigned, void *);
bool __cdecl GPV2_6AD720_006AD720(unsigned, unsigned, void *);
struct PS_6AD720_006AD720 { void Adjust(R6AD_006AD720 *, int); bool F(Obj6AD_006AD720 *o, R6AD_006AD720 *r); };
#pragma code_seg(".text$006AD720")
bool PS_6AD720_006AD720::F(Obj6AD_006AD720 *o, R6AD_006AD720 *r)
{
    unsigned p = o->GetProps();
    r->a = 0; r->b = 0; r->d = 0;
    GPV_6AD720_006AD720(p, 0x29233e9a, &r->d);
    if (!r->d) return false;
    GPV_6AD720_006AD720(p, 0x29233e9b, &r->e);
    GPV2_6AD720_006AD720(p, 0x29233e9c, &r->c);
    r->f = r->d;
    Adjust(r, ((Full6AD_006AD720 *)((char *)this - 8))->V10(o).v);

    return true;
}
#pragma code_seg()
