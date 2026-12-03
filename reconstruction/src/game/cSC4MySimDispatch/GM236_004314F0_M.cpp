struct S236_004314F0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
 virtual void W8(unsigned a); virtual void p9(); virtual void p10(); virtual void p11(); virtual void W12(unsigned a);
 virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual char Fin(); };
struct D236_004314F0 { unsigned a0, a4, a8, ac, a10, a14, a18; unsigned char b1c, b1d; unsigned a20, a24;
 bool Write(S236_004314F0 *s); };
S236_004314F0 *F5d99a0_004314F0(S236_004314F0 *s, unsigned c);
S236_004314F0 *F5d9fd0_004314F0(S236_004314F0 *s, unsigned char c);
#pragma code_seg(".text$004314F0")
bool D236_004314F0::Write(S236_004314F0 *s) {
  F5d99a0_004314F0(s, a0);
  s->W12(a4);
  s->W12(a8);
  s->W8(ac);
  s->W8(a10);
  s->W8(a14);
  s->W8(a18);
  F5d9fd0_004314F0(s, b1c);
  F5d9fd0_004314F0(s, b1d);
  s->W8(a20);
  s->W8(a24);
  return !s->Fin();
}
#pragma code_seg()
