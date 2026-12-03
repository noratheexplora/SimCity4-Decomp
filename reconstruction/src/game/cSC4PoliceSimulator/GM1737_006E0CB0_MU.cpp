#include <new>
struct Obj6E0_006E0CB0 { virtual void s0_006E0CB0(); virtual void s1(); virtual void s2(); virtual void s3_006E0CB0(); virtual void s4_006E0CB0(); virtual void s5_006E0CB0(); virtual unsigned GetProps(); };
struct RV6E0_006E0CB0 { int v; RV6E0_006E0CB0(const RV6E0_006E0CB0 &o) : v(o.v) {} RV6E0_006E0CB0() {} };
struct Full6E0_006E0CB0 { virtual void f0_006E0CB0(); virtual void f1(); virtual void f2(); virtual void f3_006E0CB0(); virtual void f4_006E0CB0(); virtual void f5_006E0CB0(); virtual void f6_006E0CB0(); virtual void f7(); virtual void f8_006E0CB0(); virtual void f9_006E0CB0(); virtual void f10(); virtual void f11_006E0CB0(); virtual void f12_006E0CB0(); virtual void f13_006E0CB0(); virtual void f14(); virtual void f15_006E0CB0(); virtual void f16_006E0CB0(); virtual void f17_006E0CB0(); virtual void f18_006E0CB0(); virtual void f19_006E0CB0(); virtual void f20(); virtual void f21_006E0CB0(); virtual void f22_006E0CB0(); virtual void f23_006E0CB0(); virtual void f24(); virtual RV6E0_006E0CB0 V10(Obj6E0_006E0CB0 *o); };
struct R6E0_006E0CB0 { int a, b, c, d, e, f; };

bool __cdecl GPV_6E0720_006E0CB0(unsigned, unsigned, void *);
bool __cdecl GPV2_6E0720_006E0CB0(unsigned, unsigned, void *);
struct PS_6E0720_006E0CB0 { void Adjust(R6E0_006E0CB0 *, int); bool F(Obj6E0_006E0CB0 *o, R6E0_006E0CB0 *r); };
#pragma code_seg(".text$006E0CB0")
bool PS_6E0720_006E0CB0::F(Obj6E0_006E0CB0 *o, R6E0_006E0CB0 *r)
{
    unsigned p = o->GetProps();
    r->a = 0; r->b = 0; r->d = 0;
    GPV_6E0720_006E0CB0(p, 0x48d71ed9, &r->d);
    if (!r->d) return false;

    GPV_6E0720_006E0CB0(p, 0x48d71eda, &r->e);
    GPV2_6E0720_006E0CB0(p, 0x48d71edb, &r->c);
    r->f = r->d;
    Adjust(r, ((Full6E0_006E0CB0 *)((char *)this - 8))->V10(o).v);

    return true;
}
#pragma code_seg()
