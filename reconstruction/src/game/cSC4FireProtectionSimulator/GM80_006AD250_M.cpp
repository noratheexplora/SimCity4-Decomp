struct G80S_006AD250 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void SetT(int t); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual bool Fail(); };
struct G80Z_006AD250 { char pad[8]; };
struct G80X_006AD250;
void __cdecl G80Ser_005D99A0(G80S_006AD250 *s, G80Z_006AD250 *o);
struct G80Y_006AD250 { char pad[0xc0]; G80Z_006AD250 *p; };
struct G80X_006AD250 : G80Y_006AD250 {
  void WriteBase_006F5850(G80S_006AD250 *s);
  bool Write(G80S_006AD250 *s);
};
#pragma code_seg(".text$006AD250")
bool G80X_006AD250::Write(G80S_006AD250 *s)
{
    s->SetT(3);
    WriteBase_006F5850(s);
    G80Z_006AD250 *o = p ? (G80Z_006AD250 *)((char *)p + 8) : 0;
    G80Ser_005D99A0(s, o);
    return !s->Fail();
}
#pragma code_seg()
