struct G181_005819A0_S_005819A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Sub(void* p, unsigned id); };
extern G181_005819A0_S_005819A0* DAT_00b43ccc;
struct G181_005819A0 {
  char pad[4];
  int f4;
  char pad2[0x18];
  char f20;
  char pad3[2];
  char f23;
  void M(int unused);
};
#pragma code_seg(".text$005819A0")
void G181_005819A0::M(int unused)
{
  if (f20) {
    bool b = f23 != 0;
    f20 = 0;
    if (b) {
      DAT_00b43ccc->Sub(&f4, 0xa6b79611);
      f23 = 0;
    }
  }
}
#pragma code_seg()
