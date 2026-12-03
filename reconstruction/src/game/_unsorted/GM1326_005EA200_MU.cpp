//@@block 005EA200
extern "C" void *__cdecl FUN_005e55e0_005EA200(unsigned n);
struct __declspec(novtable) gm1326_A_5EA200_005EA200 { virtual void a0_005EA200(); };
struct gm1326_B_5EA200_005EA200 { int f8_005EA200; gm1326_B_5EA200_005EA200() : f8_005EA200(0) {} virtual void b0_005EA200(); };
struct gm1326_X_5EA200_005EA200 : gm1326_A_5EA200_005EA200, gm1326_B_5EA200_005EA200 {
  int fC_005EA200;
  static void *operator new(unsigned n) { return FUN_005e55e0_005EA200(n); }
  gm1326_X_5EA200_005EA200() : fC_005EA200(1) {}
  virtual void a0_005EA200(); virtual void b0_005EA200();
};
#pragma code_seg(".text$005EA200")
gm1326_X_5EA200_005EA200 *gm1326_New_5EA200_005EA200()
{
  return new gm1326_X_5EA200_005EA200;
}
#pragma code_seg()




