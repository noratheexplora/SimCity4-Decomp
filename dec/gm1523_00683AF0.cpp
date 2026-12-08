//@@block 00683AF0
struct A83 { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; };
struct RC83 { int rc; RC83(); virtual void r0(); };
struct M83 { int a[4]; M83(int *); };
struct C83 : A83, RC83 {
    M83 m;
    C83(int *q) : m(q) {}
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void r0();
};
#pragma code_seg(".text$00683AF0")
char __fastcall FUN_00683af0(int *t, int _edx, C83 **out)
{
    char r = 0;
    C83 *p = new C83(t + 3);
    if (0 != p)
    {
        p->s1();
        p->s5();
        *out = p;
        r = 1;
    }
    return r;
}
#pragma code_seg()



