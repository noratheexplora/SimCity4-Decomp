struct G99N_Stream_005E9C60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void GetU16(unsigned short *p); virtual void v8(); virtual void GetBuf(void *p); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual bool Err(); };
struct G99O_005E9C60 { int vp; int pad; char data[4]; bool Read(G99N_Stream_005E9C60 *s); };
#pragma code_seg(".text$005E9C60")
bool G99O_005E9C60::Read(G99N_Stream_005E9C60 *s) {
  unsigned short ver;
  s->GetU16(&ver);
  if (ver != 1) return false;
  s->GetBuf(data - 0);
  return !s->Err();
}
#pragma code_seg()
