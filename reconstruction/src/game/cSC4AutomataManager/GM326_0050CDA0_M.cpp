struct I50CDA0_0050CDA0 { virtual int a0(); virtual int a1(); virtual int a2(); virtual int a3(); virtual int a4(); virtual int a5(); virtual int a6(); virtual int a7(); virtual int a8(); virtual int a9(); virtual int a10(); virtual int a11(); virtual int a12(); virtual int a13(); virtual int a14(); virtual int V(int a, int b, int c, int d, int e, int f, int g); };
I50CDA0_0050CDA0 *F50CCA0(int a);
#pragma code_seg(".text$0050CDA0")
int F50CDA0(int a, int b, int c, int d, int e, int f)
{
    int r = 0;
    I50CDA0_0050CDA0 *p = F50CCA0(a);
    if (p)
        r = p->V(a, b, c, d, e, f, r);
    return r;
}
#pragma code_seg()
