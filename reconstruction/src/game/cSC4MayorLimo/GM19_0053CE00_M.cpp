struct G19S { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void v7(unsigned n); };
struct G19W { int C1(G19S*); int C2(G19S*); int C3(G19S*); int C4(G19S*);
  int W1(G19S* s); int W2(G19S* s); int W3(G19S* s); int W4(G19S* s); int W5(G19S* s); };
#pragma code_seg(".text$0053CE00")
int G19W::W4(G19S* s) { s->v7(1); return C4(s); }
#pragma code_seg()
