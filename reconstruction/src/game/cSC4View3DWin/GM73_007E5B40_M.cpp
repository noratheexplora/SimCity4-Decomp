struct G73V_007E5B40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();  virtual void P(); };
struct G73T_007E5B40 { void M_0089058F(); };
struct G73A_007E5B40 { char pad[0x154]; G73V_007E5B40 *v; char pad2[0x160-0x158]; G73T_007E5B40 t; char pad3[0x178-0x160-1]; bool flag; void F(); };
#pragma code_seg(".text$007E5B40")
void G73A_007E5B40::F() { if (!flag && v) { flag = true; v->P(); } t.M_0089058F(); }
#pragma code_seg()
