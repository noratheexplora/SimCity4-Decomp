struct G88S_004ADB50 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void PutU16(unsigned short v); virtual void s8(); virtual void PutU32(unsigned v); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual bool Fail(); };
struct G88X_004ADB50 {
  char pad[0x30]; unsigned a; unsigned b;
  bool WriteBase_005E8CD0(G88S_004ADB50 *s);
  bool Write(G88S_004ADB50 *s);
};
#pragma code_seg(".text$004ADB50")
bool G88X_004ADB50::Write(G88S_004ADB50 *s)
{
    s->PutU16(1);
    if (WriteBase_005E8CD0(s)) {
        s->PutU32(a);
        s->PutU32(b);
    }
    return !s->Fail();
}
#pragma code_seg()
