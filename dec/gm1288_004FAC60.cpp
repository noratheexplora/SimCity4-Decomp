extern unsigned DAT_00b098dc;
struct V3 { int a, b, c; V3() : a(0), b(0), c(0) {} };
struct A {
  void FUN_005140a0(int a);
  A *FUN_004fac60();
};
#pragma code_seg(".text$004FAC60")
A *A::FUN_004fac60() {
  unsigned *p = (unsigned *)this;
  V3 tmp;
  FUN_005140a0(0);
  p[0] = 0xa94608;
  p[1] = 0xa94580;
  p[2] = 0xa94564;
  p[3] = 0xa94500;
  p[8] = 0xa944ec;
  p[0xe] = 0xa944dc;
  p[0x79] = DAT_00b098dc;
  ((unsigned char *)this)[0x33] |= 0x10;
  ((unsigned char *)this)[0x1e8] = 0;
  p[10] = 0x480e6151;
  return this;
}
#pragma code_seg()


