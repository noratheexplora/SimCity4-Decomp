struct G80P_007E3BE0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
  virtual int Get(); };
struct G80X_007E3BE0 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void Parse(void *a, int v);
  void Do(void *a, G80P_007E3BE0 *p); };
#pragma code_seg(".text$007E3BE0")
void G80X_007E3BE0::Do(void *a, G80P_007E3BE0 *p)
{
    Parse(a, p->Get());
}
#pragma code_seg()
