struct G199S_007CBBA0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual int GetU16(unsigned short *p);
  virtual int GetU32(void *p);
  virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual bool Err();
};
void G199R_005DA550(G199S_007CBBA0 *s, void *p);
struct G199C_007CBBA0 {
  char pad[5]; char f5; char pad2[0x3e]; char f44[0xbc]; int f100, f104, f108, f10c, f110, f114;
  bool Read(G199S_007CBBA0 *s);
};
#pragma code_seg(".text$007CBBA0")
bool G199C_007CBBA0::Read(G199S_007CBBA0 *s)
{
  unsigned short v;
  f5 = 1;
  s->GetU16(&v);
  if (v != 1) return false;
  G199R_005DA550(s, f44);
  s->GetU32(&f100);
  s->GetU32(&f104);
  s->GetU32(&f108);
  s->GetU32(&f10c);
  s->GetU32(&f110);
  s->GetU32(&f114);
  return !s->Err();
}
#pragma code_seg()
