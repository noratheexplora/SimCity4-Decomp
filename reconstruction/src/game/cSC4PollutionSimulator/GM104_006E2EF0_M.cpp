struct G104I_006E2EF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual short Get(int a, int b); };
struct G104P_006E2EF0 { char pad[0x50]; G104I_006E2EF0 *i; void F(int a, int b, int *r); };
#pragma code_seg(".text$006E2EF0")
void G104P_006E2EF0::F(int a, int b, int *r)
{
    *r = i->Get(a, b);
}
#pragma code_seg()
