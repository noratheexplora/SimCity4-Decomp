struct G45Sub { G45Sub(const G45Sub &o); int d[4]; };
struct G45Z { int a, b, c, d, e, f;
  G45Z(const G45Z &o) { a = 0; b = 0; c = 0; d = 0; a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; } };
struct G45S {
  unsigned char b0, b1, b2, b3; int x4, x8, xc; G45Z z; G45Sub sub;
  G45S(const G45S &o);
};
#pragma code_seg(".text$004788D0")
G45S::G45S(const G45S &o) : b0(o.b0), b1(o.b1), b2(o.b2), b3(o.b3), x4(o.x4), x8(o.x8), xc(o.xc), z(o.z), sub(o.sub) {}
#pragma code_seg()
