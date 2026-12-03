struct G82S_004700A0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual bool Ver(unsigned short *v);
  virtual void s8(); virtual bool R24(void *p);
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual bool Fail();
};
bool __cdecl G82A_005D9FA0(G82S_004700A0 *s, void *p);
bool __cdecl G82B_005DA550(G82S_004700A0 *s, void *p);
bool __cdecl G82C_005DA930(G82S_004700A0 *s, void *p);
bool __cdecl G82D_005DA710(G82S_004700A0 *s, void *p);
struct G82_004700A0 {
    char pad[2]; char f2[2]; char f4[4]; char f8[0xc]; char f14[4];
    bool Read(G82S_004700A0 *s);
};
#pragma code_seg(".text$004700A0")
bool G82_004700A0::Read(G82S_004700A0 *s)
{
    unsigned short ver;
    s->Ver(&ver);
    if (ver < 2) return false;
    G82A_005D9FA0(s, f2);
    s->R24(f4);
    G82B_005DA550(s, f8);
    if (ver < 3)
        G82C_005DA930(s, f14);
    else
        G82D_005DA710(s, f14);
    return !s->Fail();
}
#pragma code_seg()
