typedef unsigned short u16;
struct G97R_0048C940 { virtual void v0(); virtual unsigned AddRef(); virtual unsigned Release(); };
struct G97Base_0048C940 { virtual void *Del(unsigned f); };
struct G97_0048C940 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual unsigned AddRef(); bool QI(unsigned id, void **out); };
struct G97_005D8130_0048C940 { char p[4]; u16 w, h; void GetSize(unsigned *out); };
struct G97_005E2A80_0048C940 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual bool V5(); char pad[0x38-4]; G97R_0048C940 *r; bool Shut(); void F5e8980(); };
struct G97_00801910_0048C940 { unsigned Rel(); };
#pragma code_seg(".text$0048C940")
bool G97_0048C940::QI(unsigned id, void **out)
{
    switch (id) { case 1: *out = this; ((G97R_0048C940*)this)->AddRef(); return true; }
    return false;
}
#pragma code_seg()
