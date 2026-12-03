//@@block 005544D0
struct F6B0 { virtual void f0(); };
struct F6B1 { virtual void f1(); };
struct F6B2 { virtual void f2(); };
struct F6B3 { virtual void f3(); int p[4]; };
struct F6B4 { virtual void f4(); int p[5]; };
struct F6B5 { virtual void f5(); };
struct F6S12 { int a, b, c; };
struct F6Auto : F6B0, F6B1, F6B2, F6B3, F6B4, F6B5 { F6Auto(int, F6S12); char rest[0x1a8]; };
struct F6Vec { int b, e, c; __forceinline F6Vec() { b = 0; e = 0; c = 0; } };
struct F6It { int a, b, c, d; __forceinline F6It() : a(0), b(0), c(0), d(0) {} };
struct F6P { int p; __forceinline F6P() : p(0) {} };
struct F6DqA { F6It s, f; F6P m, n; void init(int);
  __forceinline F6DqA() { init(0); } };
struct F6DqB { F6It s, f; F6P m, n; void init(int);
  __forceinline F6DqB() { init(0); } };
struct F6Traffic : F6Auto {
  int m1e4; bool m1e8; int m1ec; int m1f0; int m1f4; F6Vec v1f8; F6DqA d204; F6DqB d22c;
  F6Traffic(int, F6S12);
  virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
};
#pragma code_seg(".text$005544D0")
F6Traffic::F6Traffic(int a, F6S12 s) : F6Auto(a, s), m1e8(false), m1ec(0), m1f0(0)
{
  ((unsigned char*)this)[0x33] |= 0x10;
  m1f4 = 0xffff;
  m1e4 = 7;
}
#pragma code_seg()







