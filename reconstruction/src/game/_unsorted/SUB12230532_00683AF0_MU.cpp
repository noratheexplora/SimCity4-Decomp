//@@block 00683AF0
struct A83_00683AF0 { virtual void s0_00683AF0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3_00683AF0() = 0; virtual void s4_00683AF0() = 0; virtual void s5() = 0; };
struct RC83_00683AF0 { int rc; RC83_00683AF0(); virtual void r0_00683AF0(); };
struct M83_00683AF0 { int a[4]; M83_00683AF0(int *); };
struct C83_00683AF0 : A83_00683AF0, RC83_00683AF0 {
    M83_00683AF0 m;
    C83_00683AF0(int *q) : m(q) {}
    virtual void s0_00683AF0(); virtual void s1(); virtual void s2(); virtual void s3_00683AF0(); virtual void s4_00683AF0(); virtual void s5();
    virtual void r0_00683AF0();
};
#pragma code_seg(".text$00683AF0")
char __fastcall FUN_00683af0_00683AF0(int *t, int _edx, C83_00683AF0 **out)
{
    char r = 0;
    C83_00683AF0 *p = new C83_00683AF0(t + 3);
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



// submitted: ploppable-llama; model claude-opus-5-5
