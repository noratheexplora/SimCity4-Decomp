//@@block 0051D750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V7 V4 V1 V1 V1
#define V28 V4 V4 V4 V4 V4 V4 V4
struct Str_0051D750 { void *vt; char *b; char *e; char *c; int x; };
struct VX_0051D750 {
    V1 V1 virtual void Release();               // 0x8
    V1 V1 virtual VX_0051D750 *s14(int);                 // 0x14
    V1 V1 virtual VX_0051D750 *s20(int);                 // 0x20
    V1 virtual void s28_0051D750(Str_0051D750 *, VX_0051D750 *, int);      // 0x28
    V1 virtual void s30_0051D750(Str_0051D750 *, VX_0051D750 *);           // 0x30
    V4 V1 virtual VX_0051D750 *s48(VX_0051D750 *);                // 0x48
    V28 virtual VX_0051D750 *sbc();                      // 0xbc
    V7 virtual void sdc(Str_0051D750 *);                 // 0xdc
    V4 virtual void sf0(int, VX_0051D750 **);            // 0xf0
};
struct VZ_0051D750 { V4 V4 virtual void z20(VX_0051D750 *, Str_0051D750 *); };
void *__cdecl FUN_0090cf54_0051D750(unsigned);
void __cdecl FUN_0090cf63_0051D750(void *);
#pragma code_seg(".text$0051D750")
bool FUN_0051d750_0051D750(int a1, VX_0051D750 *oo, int a3, VX_0051D750 *o)
{
    VX_0051D750 *y = o->s48(o->s20(a1));
    VX_0051D750 *z = (*(VX_0051D750 **)0xb43cec)->sbc();
    if (!y || !z)
    {
        return 1;
    }
    Str_0051D750 s;
    s.b = 0;
    s.e = 0;
    s.c = 0;
    char *a = (char*)FUN_0090cf54_0051D750(8);
    s.c = a + 8;
    s.b = a;
    s.e = a;
    *a = 0;
    s.vt = (void*)0xa80810;
    s.x = 0;
    VX_0051D750 *q = 0;
    oo->s14(0)->sdc(&s);
    VX_0051D750 *o3 = oo->s14(1);
    if (q)
    {
        VX_0051D750 *t = q;
        q = 0;
        t->Release();
    }
    o3->sf0(0x26bb767e, &q);
    if (q)
    {
        ((VZ_0051D750 *)z)->z20(q, &s);
        if (q)
        {
            q->Release();
        }
    }
    s.vt = (void*)0xa80810;
    if (s.b)
    {
        FUN_0090cf63_0051D750(s.b);
    }
    return 1;
}
#pragma code_seg()









