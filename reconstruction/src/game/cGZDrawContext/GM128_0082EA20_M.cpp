struct G128Q_0082EA20 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20();  virtual int Q(int k, int a, int b); };
struct G128D_0082EA20 {
  char pad[0x28]; G128Q_0082EA20 *q;
  void Tri_0082E430(int a, int b);
  void F(int a, int b);
};
#pragma code_seg(".text$0082EA20")
void G128D_0082EA20::F(int a, int b)
{
    switch (q->Q(6, a, b)) {
    case 0: return;
    case 1: return;
    case 2: Tri_0082E430(a, b); break;
    }
}
#pragma code_seg()
