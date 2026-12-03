#include "cRZString.h"
struct IR_0042FD30_0042FD30 { virtual void v0_0042FD30(); virtual void AddRef(); virtual void Release(); };
struct Ref_0042FD30_0042FD30 {
    IR_0042FD30_0042FD30 *p;
    Ref_0042FD30_0042FD30 &operator=(const Ref_0042FD30_0042FD30 &r)
    {
        if (&r != this)
        {
            IR_0042FD30_0042FD30 *o = p;
            IR_0042FD30_0042FD30 *n = r.p;
            if (n != o)
            {
                if (n) n->AddRef();
                p = n;
                if (o) o->Release();
            }
        }
        return *this;
    }
};
struct P_0042FD30_0042FD30 { virtual void p0_0042FD30(); Ref_0042FD30_0042FD30 r; int f8, fc, f10; };
struct C_0042FD30_0042FD30 : P_0042FD30_0042FD30 {
    cRZString name;
    int f28; char c2c;
    C_0042FD30_0042FD30 *F(const C_0042FD30_0042FD30 *pr);
};
#pragma code_seg(".text$0042FD30")
C_0042FD30_0042FD30 *C_0042FD30_0042FD30::F(const C_0042FD30_0042FD30 *pr)
{
    r = pr->r;
    f8 = pr->f8;
    fc = pr->fc;
    f10 = pr->f10;
    name = pr->name;
    f28 = pr->f28;
    c2c = pr->c2c;
    return this;
}
#pragma code_seg()
