struct G80S_00581290 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void GetU16(short *p); };
struct G80F_00581290 { char pad[0xc]; char a[0xc]; char b[4]; };
void __cdecl G80RdA_005811F0(G80S_00581290 *s, void *o);
void __cdecl G80RdB_005D9FA0(G80S_00581290 *s, void *o);
struct G80X_00581290 { char pad[0xc]; char a[0xc]; char b[4]; void Read(G80S_00581290 *s); };
#pragma code_seg(".text$00581290")
void G80X_00581290::Read(G80S_00581290 *s)
{
    short ver;
    s->GetU16(&ver);
    G80RdA_005811F0(s, a);
    G80RdB_005D9FA0(s, b);
}
#pragma code_seg()
