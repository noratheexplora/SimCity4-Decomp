struct Q131_0082FAF0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual int Query(int k, int a, int b); };
struct D131_0082FAF0 {
  char pad[0x28]; Q131_0082FAF0 *q;
  void M_0082E130(int a, int b);
  void M_0082F440(int a, int b);
  void Ell(int a, int b);
};
#pragma code_seg(".text$0082FAF0")
void D131_0082FAF0::Ell(int a, int b) {
  switch (q->Query(5, a, b)) { case 2: M_0082E130(a, b); break; case 1: M_0082F440(a, b); break; case 0: return; }
}
#pragma code_seg()
