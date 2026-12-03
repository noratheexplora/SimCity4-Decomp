typedef unsigned short u16;
struct G97R_005E2A80 { virtual void v0(); virtual unsigned AddRef(); virtual unsigned Release(); };
struct G97Base_005E2A80 { virtual void *Del(unsigned f); };
struct G97_0048C940_005E2A80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual unsigned AddRef(); bool QI(unsigned id, void **out); };
struct G97_005D8130_005E2A80 { char p[4]; u16 w, h; void GetSize(unsigned *out); };
struct G97_005E2A80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual bool V5(); char pad[0x38-4]; G97R_005E2A80 *r; bool Shut(); void F5e8980(); };
struct G97_00801910_005E2A80 { unsigned Rel(); };
#pragma code_seg(".text$005E2A80")
bool G97_005E2A80::Shut()
{
    if (V5()) {
        if (r) { G97R_005E2A80 *t = r; r = 0; t->Release(); }
        F5e8980();
    }
    return true;
}
#pragma code_seg()
