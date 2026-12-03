#include "cRZString.h"
#define D1_004CA2C0(a) virtual void a();
#define D4_004CA2C0(a) D1_004CA2C0(a##0) D1_004CA2C0(a##1) D1_004CA2C0(a##2) D1_004CA2C0(a##3)
#define D8_004CA2C0(a) D4_004CA2C0(a##P) D4_004CA2C0(a##Q)
#define D16_004CA2C0(a) D4_004CA2C0(a##A) D4_004CA2C0(a##B) D4_004CA2C0(a##C) D4_004CA2C0(a##D)
#define D32_004CA2C0(a) D16_004CA2C0(a##X) D16_004CA2C0(a##Y)
struct Str_004CA2C0_004CA2C0 : cRZString {
    int a, b, c;
    Str_004CA2C0_004CA2C0();
    Str_004CA2C0_004CA2C0(unsigned id, unsigned grp, int x);
    Str_004CA2C0_004CA2C0 *Assign(Str_004CA2C0_004CA2C0 *o);
};
struct Out_004CA2C0_004CA2C0 { D1_004CA2C0(a0) D1_004CA2C0(a1) virtual void V2(); D1_004CA2C0(a3) virtual void V4(Str_004CA2C0_004CA2C0 *); };
struct Q_004CA2C0_004CA2C0 { D32_004CA2C0(a) D4_004CA2C0(b) D1_004CA2C0(c0) virtual bool V37(void *, unsigned, Out_004CA2C0_004CA2C0 **); };
struct G_004CA2C0_004CA2C0 { D16_004CA2C0(a) D8_004CA2C0(b) D4_004CA2C0(c) D1_004CA2C0(d0) D1_004CA2C0(d1) D1_004CA2C0(d2) virtual bool V31(void *); };
void __cdecl Free_0090cf63_004CA2C0(void *p);
#pragma code_seg(".text$004CA2C0")
char __cdecl F_004CA2C0_004CA2C0(Q_004CA2C0_004CA2C0 *p1, void *p2, char flag, void *p4)
{
    if (flag)
    {
        Str_004CA2C0_004CA2C0 s1;
        if ((*(G_004CA2C0_004CA2C0 **)0xb43da0)->V31(p4))
            s1.Assign(&Str_004CA2C0_004CA2C0(0xea5524eb, 0xca5d4f33, 1));
        else
            s1.Assign(&Str_004CA2C0_004CA2C0(0xea5524eb, 0x6a5d4f37, 1));
        char ok = 0;
        if (p1)
        {
            Out_004CA2C0_004CA2C0 *o;
            if (p1->V37(p2, 0x212cdc1f, &o))
            {
                o->V4(&s1);
                o->V2();
                ok = 1;
            }
        }
        return ok;
    }
    return 1;
}
#pragma code_seg()
