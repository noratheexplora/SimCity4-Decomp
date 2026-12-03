struct G80R_005D20C0 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G80I_005D20C0 { virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7(); virtual void Shut(); };
struct G80X_005D20C0 {
  void *vp; G80I_005D20C0 sub; char pad[0x1c8-8]; G80R_005D20C0 *a; G80R_005D20C0 *b;
  void Base_96df8d();
  void Shutdown();
};
#pragma code_seg(".text$005D20C0")
void G80X_005D20C0::Shutdown()
{
    sub.Shut();
    if (a) { G80R_005D20C0 *t = a; a = 0; t->Release(); }
    if (b) { G80R_005D20C0 *t = b; b = 0; t->Release(); }
    Base_96df8d();
}
#pragma code_seg()
