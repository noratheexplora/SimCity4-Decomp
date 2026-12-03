struct B111_006C5D90 { int a, b, c, d; };
struct O111_006C5D90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void GetBox(B111_006C5D90 *b); };
struct L111_006C5D90 {
  virtual void v0();
  virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
  virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
  virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26();
  virtual void Range(B111_006C5D90 *b, int x);
  void Get(O111_006C5D90 *o, int x);
};
#pragma code_seg(".text$006C5D90")
void L111_006C5D90::Get(O111_006C5D90 *o, int x)
{
    B111_006C5D90 b;
    o->GetBox(&b);
    Range(&b, x);
}
#pragma code_seg()
