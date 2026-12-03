struct G17S { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();  virtual void F(int a,int b,int c); };
#pragma code_seg(".text$007020C0")
void __cdecl G17_7020C0(G17S *p)
{
    p->F(1, 1, 2000);
}
#pragma code_seg()
