typedef unsigned short u16;
struct G97R_00801910 { virtual void v0(); virtual unsigned AddRef(); virtual unsigned Release(); };
struct G97Base_00801910 { virtual void *Del(unsigned f); };
struct G97_0048C940_00801910 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual unsigned AddRef(); bool QI(unsigned id, void **out); };
struct G97_005D8130_00801910 { char p[4]; u16 w, h; void GetSize(unsigned *out); };
struct G97_005E2A80_00801910 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual bool V5(); char pad[0x38-4]; G97R_00801910 *r; bool Shut(); void F5e8980(); };
struct G97_00801910 { unsigned Rel(); };
#pragma code_seg(".text$00801910")
unsigned G97_00801910::Rel()
{
    u16 *rc = (u16*)((char*)this - 0x20);
    if (*rc > 1) { --*rc; return *rc; }
    G97Base_00801910 *b = (G97Base_00801910*)((char*)this - 0x30);
    if (b) b->Del(1);
    return 0;
}
#pragma code_seg()
