struct G184K_004AE160 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();  virtual int *A(int a, int b, int c, int d); int F(int a, int b, int c, int d); };
#pragma code_seg(".text$004AE160")
int G184K_004AE160::F(int a, int b, int c, int d)
{
    int *r = A(a, b, c, d);
    if (r) return *r;
    return 0;
}
#pragma code_seg()
