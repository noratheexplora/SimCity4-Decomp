struct G272S_0054A8E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void GetU8(unsigned char *p); virtual void s5(); virtual void s6();
  virtual void GetU16(unsigned short *p); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual bool Fail(); };
struct G272X_0054A8E0 {
  char pad[0x350]; unsigned char a; unsigned char b;
  bool ReadBase_0055BCF0(G272S_0054A8E0 *s);
  bool Read(G272S_0054A8E0 *s);
};
#pragma code_seg(".text$0054A8E0")
bool G272X_0054A8E0::Read(G272S_0054A8E0 *s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver > 2) return false;
    if (ReadBase_0055BCF0(s) && ver >= 2) {
        s->GetU8(&a);
        s->GetU8(&b);
    }
    return !s->Fail();
}
#pragma code_seg()
