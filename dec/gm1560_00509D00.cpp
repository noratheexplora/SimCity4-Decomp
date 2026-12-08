//@@block 00509D00
struct S131_00509D00 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void W0(unsigned a); virtual void W1(unsigned a); virtual void W2(unsigned a); virtual void W3(unsigned a); virtual void W4(unsigned a); virtual void W5(unsigned a); virtual void W6(unsigned a); };
struct D131_00509D00 { unsigned a0, a4, a8, ac; unsigned char b10; unsigned a14, a18, a1c, a20, a24, a28; };
S131_00509D00 *F5d9fd0_00509D00(S131_00509D00 *s, unsigned char c);
S131_00509D00 *F5d99a0_00509D00(S131_00509D00 *s, unsigned c);
#pragma code_seg(".text$00509D00")
S131_00509D00 *G131_00509D00(S131_00509D00 *s, D131_00509D00 *d) {
  s->W0(d->a0);
  s->W1(d->a4);
  s->W1(d->a8);
  F5d9fd0_00509D00(s, d->b10);
  s->W4(d->a14);
  s->W4(d->a18);
  s->W4(d->a1c);
  F5d99a0_00509D00(s, d->a20);
  F5d99a0_00509D00(s, d->a24);
  F5d99a0_00509D00(s, d->a28);
  return s;
}
#pragma code_seg()

