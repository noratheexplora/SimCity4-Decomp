struct R_5A4B50 {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4();
    virtual void B5(unsigned char *v);
    virtual void w6(); virtual void w7(); virtual void w8();
    virtual void I9(unsigned *v);
    virtual void w10(); virtual void w11();
    virtual void I12(int *v);
};
struct D_5A4B50 {
    unsigned a, b;
    unsigned char c, d;
    char pad[2];
    int e;
    char v1[12], v2[12], v3[12], v4[12], v5[12];
    int f1, f2, f3, f4;
    char v6[8];
};
void __cdecl FUN_005db4b0(R_5A4B50 *s, void *p);
void __cdecl FUN_005a4ad0(R_5A4B50 *s, void *p);
void __cdecl FUN_005da4f0(R_5A4B50 *s, void *p);
#pragma code_seg(".text$005A4B50")
void __cdecl F_5A4B50(R_5A4B50 *s, D_5A4B50 *d)
{
    {
        unsigned v;
        s->I9(&v);
        d->a = v & 0x7f;
    }
    s->I9(&d->b);
    s->B5(&d->c);
    s->B5(&d->d);
    s->I12((int *)&d->e);
    FUN_005db4b0(s, d->v1);
    FUN_005db4b0(s, d->v2);
    FUN_005db4b0(s, d->v3);
    FUN_005a4ad0(s, d->v4);
    FUN_005db4b0(s, d->v5);
    s->I12(&d->f1);
    s->I12(&d->f2);
    s->I12(&d->f3);
    s->I12(&d->f4);
    FUN_005da4f0(s, d->v6);
    if (d->d == 0)
    {
        d->d = 2;
        d->a |= 0x40;
    }
}
#pragma code_seg()
