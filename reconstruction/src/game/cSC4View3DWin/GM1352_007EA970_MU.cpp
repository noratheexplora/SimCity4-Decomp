//@@block 007EA970
#define D1_007EA970(a) virtual void a();
#define D4_007EA970(a) D1_007EA970(a##0) D1_007EA970(a##1) D1_007EA970(a##2) D1_007EA970(a##3)
#define D8_007EA970(a) D4_007EA970(a##P) D4_007EA970(a##Q)
#define D16_007EA970(a) D4_007EA970(a##A) D4_007EA970(a##B) D4_007EA970(a##C) D4_007EA970(a##D)
#define D32_007EA970(a) D16_007EA970(a##X) D16_007EA970(a##Y)
void *__cdecl Alloc_0090CF54_007EA970(unsigned n);
void __cdecl Free_0090CF63_007EA970(void *p);
struct Str_007EA970_007EA970 { void *vt; char *b, *e, *c; int z; };
#define SINIT_007EA970(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54_007EA970(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE_007EA970(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63_007EA970(s.b);
struct R_007EA970_007EA970 { D4_007EA970(a) D1_007EA970(b0) D1_007EA970(b1) virtual __int64 V6(); };
struct A_007EA970_007EA970 { D32_007EA970(a) D16_007EA970(b) D4_007EA970(c) virtual R_007EA970_007EA970 *V52(); };
struct X_007EA970_007EA970 { int v; };
struct K_007EA970_007EA970 { D32_007EA970(a) D1_007EA970(b0) D1_007EA970(b1) virtual X_007EA970_007EA970 *V34(int, int, int); };
struct D_007EA970_007EA970 { D4_007EA970(a) virtual void V4(Str_007EA970_007EA970 *); D4_007EA970(b) virtual void V9(int, X_007EA970_007EA970 *); };
struct E_007EA970_007EA970 { D8_007EA970(a) virtual void V8(); virtual char V9(); };
void __cdecl FUN_005f9ab0_007EA970(__int64, Str_007EA970_007EA970 *);
extern A_007EA970_007EA970 *DAT_00b43cec_007EA970;
extern K_007EA970_007EA970 *DAT_00b43c9c_007EA970;
struct W_007EA970_007EA970 {
    D32_007EA970(a) D8_007EA970(b) D1_007EA970(c0) D1_007EA970(c1) D1_007EA970(c2) virtual void V43_007EA970(int);
    char pad1[0x2e8 - 4];
    E_007EA970_007EA970 *e;
    char pad2[0x314 - 0x2ec];
    D_007EA970_007EA970 *d;
    char pad3[0x3b0 - 0x318];
    int f3b0, f3b4, f3b8;
    void F();
};
#pragma code_seg(".text$007EA970")
void W_007EA970_007EA970::F()
{
    if (d)
    {
        if (!DAT_00b43cec_007EA970)
        {
            return;
        }
        __int64 v = DAT_00b43cec_007EA970->V52()->V6();
        Str_007EA970_007EA970 s;
        SINIT_007EA970(s);
        FUN_005f9ab0_007EA970(v, &s);
        d->V4(&s);
        if (v < 0)
            d->V9(0, DAT_00b43c9c_007EA970->V34(0x77, 0, 0));
        else
            d->V9(0, DAT_00b43c9c_007EA970->V34(0x44, 0x55, 0x66));
        if (f3b4 == 1 && f3b8 == 1)
        {
            V43_007EA970(f3b0);
        }
        SFREE_007EA970(s);
    }
    if (e->V9())
    {
        e->V8();
    }
}
#pragma code_seg()



