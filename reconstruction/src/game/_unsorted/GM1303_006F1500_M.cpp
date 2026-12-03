//@@block 006F1500
extern "C" void *__cdecl FUN_005e55e0(unsigned n);
struct __declspec(novtable) gm1303_A_6F1500 { virtual void a0(); };
struct gm1303_B_6F1500 { virtual void b0(); };
struct gm1303_X_6F1500 : gm1303_A_6F1500, gm1303_B_6F1500 {
  int f8;
  static void *operator new(unsigned n) { return FUN_005e55e0(n); }
  gm1303_X_6F1500() : f8(0) {}
  virtual void a0(); virtual void b0();
};
#pragma code_seg(".text$006F1500")
gm1303_X_6F1500 *gm1303_New_6F1500()
{
  return new gm1303_X_6F1500;
}
#pragma code_seg()




