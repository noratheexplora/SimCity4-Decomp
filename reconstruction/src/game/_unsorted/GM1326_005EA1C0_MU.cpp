//@@block 005EA1C0
extern "C" void *__cdecl FUN_005e55e0_005EA1C0(unsigned n);
struct __declspec(novtable) gm1326_A_5EA1C0_005EA1C0 { virtual void a0_005EA1C0(); };
struct gm1326_B_5EA1C0_005EA1C0 { int f8_005EA1C0; gm1326_B_5EA1C0_005EA1C0() : f8_005EA1C0(0) {} virtual void b0_005EA1C0(); };
struct gm1326_X_5EA1C0_005EA1C0 : gm1326_A_5EA1C0_005EA1C0, gm1326_B_5EA1C0_005EA1C0 {
  int fC_005EA1C0;
  static void *operator new(unsigned n) { return FUN_005e55e0_005EA1C0(n); }
  gm1326_X_5EA1C0_005EA1C0() : fC_005EA1C0(0x1fff) {}
  virtual void a0_005EA1C0(); virtual void b0_005EA1C0();
};
#pragma code_seg(".text$005EA1C0")
gm1326_X_5EA1C0_005EA1C0 *gm1326_New_5EA1C0_005EA1C0()
{
  return new gm1326_X_5EA1C0_005EA1C0;
}
#pragma code_seg()




