struct G88S_0052FA60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void PutU8(unsigned char v); virtual void s6(); virtual void PutU16(unsigned short v); virtual void s8(); virtual void PutU32(unsigned v); };
void __cdecl G88A_005DA580(G88S_0052FA60 *s, void *p);
void __cdecl G88B_005D99A0(G88S_0052FA60 *s, int v);
struct G88X_0052FA60 {
  char pad[0x2b0]; char f2b0[0xc]; int f2bc; unsigned char f2c0; char padx; unsigned short f2c2; unsigned f2c4;
  bool Base_0055F640(G88S_0052FA60 *s);
  bool Write(G88S_0052FA60 *s); };
#pragma code_seg(".text$0052FA60")
bool G88X_0052FA60::Write(G88S_0052FA60 *s)
{
    s->PutU16(2);
    bool r = Base_0055F640(s);
    if (r) {
        G88A_005DA580(s, f2b0);
        G88B_005D99A0(s, f2bc);
        s->PutU8(f2c0);
        s->PutU16(f2c2);
        s->PutU32(f2c4);
    }
    return r;
}
#pragma code_seg()
