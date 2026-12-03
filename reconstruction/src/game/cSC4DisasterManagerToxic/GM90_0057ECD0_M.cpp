struct G90S_0057ECD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void Reg(unsigned id); };
struct G90T_0057ECD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Unreg(void *p, unsigned id); };
extern G90S_0057ECD0 *DAT_00b43cb0;
extern G90T_0057ECD0 *DAT_00b43ccc;
struct G90P_0057ECD0 { void Base(); };
struct G90X_0057ECD0 { char pad[4]; int sec; void Shutdown(); };
#pragma code_seg(".text$0057ECD0")
void G90X_0057ECD0::Shutdown()
{
    DAT_00b43cb0->Reg(0xbfb41ba);
    G90X_0057ECD0 *p = (G90X_0057ECD0 *)((char *)this - 8);
    DAT_00b43ccc->Unreg(p ? &sec : 0, 0xbfb41ba);
    ((G90P_0057ECD0 *)this)->Base();
}
#pragma code_seg()
