//@@block 00667A90
#include <list>
#define V1_00667A90(a) virtual void a();
struct Key_7A90_00667A90 { unsigned t, g, i; __forceinline Key_7A90_00667A90() : t(0), g(0), i(0) {} };
struct Res_7A90_00667A90 { V1_00667A90(r0) V1_00667A90(r1) V1_00667A90(r2) V1_00667A90(r3) V1_00667A90(r4) V1_00667A90(r5) V1_00667A90(r6) V1_00667A90(r7) V1_00667A90(r8) V1_00667A90(r9) V1_00667A90(r10) virtual bool GetKey(Key_7A90_00667A90 *k); };
struct A_7A90_00667A90 { V1_00667A90(a0) V1_00667A90(a1) V1_00667A90(a2) V1_00667A90(a3) V1_00667A90(a4) V1_00667A90(a5) virtual Res_7A90_00667A90 *Get(); virtual void Set(Res_7A90_00667A90 *r, bool b); };
struct B_7A90_00667A90 { V1_00667A90(a0) V1_00667A90(a1) V1_00667A90(a2) V1_00667A90(a3) V1_00667A90(a4) V1_00667A90(a5) V1_00667A90(a6) V1_00667A90(a7) V1_00667A90(a8) virtual Res_7A90_00667A90 *Get(); virtual void Set(Res_7A90_00667A90 *r, bool b); };
struct T_7A90_00667A90 {
    char p[0x2c];
    std::list<B_7A90_00667A90 *> lb;
    char p2[0x3c - 0x30];
    std::list<A_7A90_00667A90 *> la;
    bool Refresh(unsigned g, unsigned i);
};
#pragma code_seg(".text$00667A90")
bool T_7A90_00667A90::Refresh(unsigned g, unsigned i)
{
    std::list<A_7A90_00667A90 *>::iterator ea = la.end();
    for (std::list<A_7A90_00667A90 *>::iterator it = la.begin(); it != ea; ++it)
    {
        A_7A90_00667A90 *a = *it;
        Res_7A90_00667A90 *r = a->Get();
        if (r)
        {
            Key_7A90_00667A90 k;
            if (r->GetKey(&k) && k.g == g && k.i == i)
                a->Set(r, true);
        }
    }
    std::list<B_7A90_00667A90 *>::iterator eb = lb.end();
    for (std::list<B_7A90_00667A90 *>::iterator jt = lb.begin(); jt != eb; ++jt)
    {
        B_7A90_00667A90 *b = *jt;
        Res_7A90_00667A90 *r = b->Get();
        if (r)
        {
            Key_7A90_00667A90 k;
            if (r->GetKey(&k) && k.g == g && k.i == i)
                b->Set(r, true);
        }
    }
    return true;
}
#pragma code_seg()

