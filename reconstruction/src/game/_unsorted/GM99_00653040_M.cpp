struct G99P_Stream_00653040 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void GetU16(unsigned short *p); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual bool Err(); };
struct G99Q_00653040 { char pad[0x258]; bool flag; bool Inner(G99P_Stream_00653040 *s); bool Read(G99P_Stream_00653040 *s); };
#pragma code_seg(".text$00653040")
bool G99Q_00653040::Read(G99P_Stream_00653040 *s) {
  unsigned short ver;
  s->GetU16(&ver);
  if (ver != 2) return false;
  if (Inner(s)) flag = true;
  return !s->Err();
}
#pragma code_seg()
