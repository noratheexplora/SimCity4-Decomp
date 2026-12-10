extern unsigned DAT_00b098dc_004FAC60;
struct V3_004FAC60 { float a, b, c; V3_004FAC60() {} V3_004FAC60(const V3_004FAC60 &o) : a(o.a), b(o.b), c(o.c) {} V3_004FAC60(float x, float y, float z) : a(x), b(y), c(z) {} };
struct B_4FAC60_004FAC60 { char d[0x1e4]; B_4FAC60_004FAC60(int k, V3_004FAC60 v); };
struct A_4FAC60_004FAC60 : B_4FAC60_004FAC60 {
  unsigned id; unsigned char flag;
  A_4FAC60_004FAC60();
};
#pragma code_seg(".text$004FAC60")
A_4FAC60_004FAC60::A_4FAC60_004FAC60() : B_4FAC60_004FAC60(0, V3_004FAC60(0.0f, 0.0f, 0.0f))
{
  unsigned *p = (unsigned *)this;
  p[0] = 0xa94608;
  p[1] = 0xa94580;
  p[2] = 0xa94564;
  p[3] = 0xa94500;
  p[8] = 0xa944ec;
  p[0xe] = 0xa944dc;
  id = DAT_00b098dc_004FAC60;
  ((unsigned char *)this)[0x33] |= 0x10;
  flag = 0;
  p[10] = 0x480e6151;
}
#pragma code_seg()
// submitted: noratheexplora
