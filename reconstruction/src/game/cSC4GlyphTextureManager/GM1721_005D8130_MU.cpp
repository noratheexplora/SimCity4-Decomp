typedef unsigned short u16_005D8130;
struct G97R_005D8130 { virtual void v0_005D8130(); virtual unsigned AddRef(); virtual unsigned Release(); };
struct G97Base_005D8130 { virtual void *Del_005D8130(unsigned f); };
struct G97_0048C940_005D8130 { virtual void v0_005D8130(); virtual void v1_005D8130(); virtual void v2_005D8130(); virtual void v3(); virtual void v4();
  virtual unsigned AddRef(); bool QI_005D8130(unsigned id, void **out); };
struct G97Sz_005D8130 { unsigned a, b; G97Sz_005D8130(unsigned x, unsigned y) : a(x), b(y) {} G97Sz_005D8130() {} };
struct G97_005D8130_005D8130 { char p[4]; u16_005D8130 w, h; G97Sz_005D8130 GetSize(); };
struct G97_005E2A80_005D8130 { virtual void v0_005D8130(); virtual void v1_005D8130(); virtual void v2_005D8130(); virtual void v3(); virtual void v4();
  virtual bool V5_005D8130(); char pad[0x38-4]; G97R_005D8130 *r; bool Shut_005D8130(); void F5e8980_005D8130(); };
struct G97_00801910_005D8130 { unsigned Rel_005D8130(); };
#pragma code_seg(".text$005D8130")
G97Sz_005D8130 G97_005D8130_005D8130::GetSize() { return G97Sz_005D8130(w, h); }
#pragma code_seg()
