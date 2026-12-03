struct G73T_0043F410 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();  virtual int Q(int a, int b); };
struct G73U_0043F410 {
  char pad[0x20]; int f20; int f24; char pad2[0x18]; G73T_0043F410 *p40;
  bool F(int a, int b);
};
#pragma code_seg(".text$0043F410")
bool G73U_0043F410::F(int a, int b)
{
  if (p40) { f20 = p40->Q(a, b); f24 = a; return true; }
  return false;
}
#pragma code_seg()
