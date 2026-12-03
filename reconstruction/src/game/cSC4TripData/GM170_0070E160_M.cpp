struct G170B_S_0070E160 {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
  virtual bool R8(unsigned char *p);
  virtual bool R16(unsigned short *p);
  virtual void a7(); virtual void a8();
  virtual bool R32(unsigned *p);
  virtual void a10(); virtual void a11();
  virtual bool RF(float *p);
  virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
  virtual bool Fail();
};
void __cdecl G170B_Sub5db520(G170B_S_0070E160 *s, void *p);
struct G170B_Trip_0070E160 {
  char a[0x18]; unsigned f18; unsigned char b1c, b1d, b1e, b1f; unsigned short s20, s22; float f24; unsigned f28;
  bool F0070E160(G170B_S_0070E160 *s);
};
#pragma code_seg(".text$0070E160")
bool G170B_Trip_0070E160::F0070E160(G170B_S_0070E160 *s)
{
  unsigned ver;
  s->R32(&ver);
  G170B_Sub5db520(s, this);
  G170B_Sub5db520(s, a + 0xc);
  s->R32(&f18);
  s->R8(&b1c);
  s->R8(&b1d);
  s->R8(&b1e);
  s->R8(&b1f);
  s->R16(&s20);
  s->R16(&s22);
  s->RF(&f24);
  if (ver > 1) {
    s->R32(&f28);
  } else {
    f28 = 0;
  }
  return !s->Fail();
}
#pragma code_seg()
