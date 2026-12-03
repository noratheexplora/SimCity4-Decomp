struct G80S_004ADBA0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void GetU16(short *p); virtual void s8(); virtual void GetU32(unsigned *p); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual bool Fail(); };
struct G80X_004ADBA0 {
  char pad[0x30]; unsigned a; unsigned b;
  bool ReadBase_005E8D60(G80S_004ADBA0 *s);
  bool Read(G80S_004ADBA0 *s);
};
#pragma code_seg(".text$004ADBA0")
bool G80X_004ADBA0::Read(G80S_004ADBA0 *s)
{
    short ver;
    s->GetU16(&ver);
    if (ver != 1) return false;
    if (ReadBase_005E8D60(s)) {
        s->GetU32(&a);
        s->GetU32(&b);
    }
    return !s->Fail();
}
#pragma code_seg()
