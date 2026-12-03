//@@block 007755A0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct S4W { V4 V1 V1 virtual void f6(void *, unsigned char, void *, void *, int, void *, unsigned char); };
struct S4I {
    V1 V1 virtual void f2();
    virtual S4I *f3();
    V1 V1 virtual S4I *f6();
    V1 V1 virtual void f9(int, S4I *, int);
    V1 virtual S4I *f11();
    V4 V4 V1 V1 V1 virtual void f23(S4I *);
    V4 V1 V1 virtual void *f30();
    V4 V1 V1 virtual char f37(unsigned long, unsigned long, S4I **);
    V4 V4 virtual const char *f46();
    V16 V4 V4 virtual S4W *f71();
};
struct S4Std { char *b, *e, *c; void FUN_00408a70(char *, char *, char *); };
extern char PTR_FUN_00a80810;
void *FUN_0090cf54(int);
void FUN_0090cf63(void *);
struct S4Str {
    void *vt; S4Std s; int x;
    __forceinline S4Str() {
        s.b = 0; s.e = 0; s.c = 0;
        char *p = (char *)FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &PTR_FUN_00a80810;
        x = 0;
    }
    __forceinline ~S4Str() {
        vt = &PTR_FUN_00a80810;
        if (s.b) FUN_0090cf63(s.b);
    }
};
struct S4Tmp { void *vt; S4Std s; int x; void FUN_00408480(const char *); };
extern S4I *DAT_00b43cec;
S4I *FUN_00913c46();
struct S4Proc {
    char p0[0x10];
    S4I *x10;
    char p14[8];
    unsigned char b1c;
    char p1d[3];
    int x20;
    unsigned char b24;
    char p25[3];
    char x28[0x34];
    unsigned char b5c;
    void FUN_007755a0();
};
#pragma code_seg(".text$007755A0")
void S4Proc::FUN_007755a0()
{
    char al;
    S4Str str1;
    S4Str str2;
    S4I *e = x10->f3()->f11();
    S4I *a = 0;
    if (e->f37(0x8a243f1f, 0x231a1c57, &a))
    {
        S4Tmp t;
        t.FUN_00408480(a->f46());
        char *b = t.s.b;
        str1.s.FUN_00408a70(b, t.s.e, &al);
        if (b)
        {
            FUN_0090cf63(b);
        }
    }
    if (a)
    {
        S4I *q = a;
        a = 0;
        q->f2();
    }
    if (e->f37(0x8a243f6e, 0x231a1c57, &a))
    {
        S4Tmp t;
        t.FUN_00408480(a->f46());
        char *b = t.s.b;
        str2.s.FUN_00408a70(b, t.s.e, &al);
        if (b)
        {
            FUN_0090cf63(b);
        }
    }
    S4I *bb = 0;
    void *v;
    if (e->f37(0xaa243f5e, 0x412ce496, &bb))
    {
        v = bb->f30();
    }
    else
    {
        v = bb;
    }
    if (DAT_00b43cec)
    {
        S4W *w = DAT_00b43cec->f71();
        if (w)
        {
            w->f6(&str1, b1c, v, &str2, x20, x28, b5c);
        }
    }
    if (b24)
    {
        S4I *m = FUN_00913c46();
        S4I * a_11 = x10->f3();
        m->f9(0xf, a_11, 0);
        b24 = 0;
    }
    S4I *z = x10->f3()->f6();
    if (z)
    {
        z->f23(x10->f3());
    }
    if (bb)
    {
        bb->f2();
    }
    if (a)
    {
        a->f2();
    }
}
#pragma code_seg()
