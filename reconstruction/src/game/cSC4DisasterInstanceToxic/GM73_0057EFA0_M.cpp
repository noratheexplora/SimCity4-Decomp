struct G73M_0057EFA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  virtual unsigned Id(); };
struct G73P_0057EFA0 { void M_0057EE40(); };
struct G73S_0057EFA0 { bool F(G73M_0057EFA0 *m); };
#pragma code_seg(".text$0057EFA0")
bool G73S_0057EFA0::F(G73M_0057EFA0 *m) { if (m->Id() == 0x86ad10ee) ((G73P_0057EFA0 *)((char *)this - 0xc))->M_0057EE40(); return true; }
#pragma code_seg()
