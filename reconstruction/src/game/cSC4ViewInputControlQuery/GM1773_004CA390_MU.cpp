#include "cRZString.h"
#define D1_004CA390(a) virtual void a();
#define D4_004CA390(a) D1_004CA390(a##0) D1_004CA390(a##1) D1_004CA390(a##2) D1_004CA390(a##3)
#define D8(a) D4_004CA390(a##P) D4_004CA390(a##Q)
#define D16(a) D4_004CA390(a##A) D4_004CA390(a##B) D4_004CA390(a##C) D4_004CA390(a##D)
#define D32_004CA390(a) D16(a##X) D16(a##Y)
struct Str_004CA390_004CA390 : cRZString {
    int a, b, c;
    Str_004CA390_004CA390();
    Str_004CA390_004CA390(unsigned id, unsigned grp, int x);
    Str_004CA390_004CA390 *Assign(Str_004CA390_004CA390 *o);
};
struct Out_004CA390_004CA390 { D1_004CA390(a0) D1_004CA390(a1) virtual void V2(); D1_004CA390(a3) virtual void V4(Str_004CA390_004CA390 *); };
struct Q_004CA390_004CA390 { D32_004CA390(a) D4_004CA390(b) D1_004CA390(c0) virtual bool V37(void *, unsigned, Out_004CA390_004CA390 **); };
struct G_004CA390_004CA390 { D4_004CA390(a) D4_004CA390(b) D1_004CA390(c0) virtual bool V9(void *); };
void __cdecl Free_0090cf63_004CA390(void *p);
#pragma code_seg(".text$004CA390")
char __cdecl F_004CA390_004CA390(Q_004CA390_004CA390 *p1, void *p2, char flag, void *p4)
{
    if (flag)
    {
        Str_004CA390_004CA390 s1;
        if ((*(G_004CA390_004CA390 **)0xb43d94)->V9(p4))
            s1.Assign(&Str_004CA390_004CA390(0xea5524eb, 0xca5d4f33, 1));
        else
            s1.Assign(&Str_004CA390_004CA390(0xea5524eb, 0x6a5d4f37, 1));
        char ok = 0;
        if (p1)
        {
            Out_004CA390_004CA390 *o;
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
