//@@block 0045D420
extern "C" void *__cdecl FUN_005e55e0_0045D420(unsigned n);
struct __declspec(novtable) gm1326_A_45D420_0045D420 { virtual void a0_0045D420(); };
struct gm1326_B_45D420_0045D420 { virtual void b0_0045D420(); };
struct gm1326_X_45D420_0045D420 : gm1326_A_45D420_0045D420, gm1326_B_45D420_0045D420 {
  int f8_0045D420;
  int fC_0045D420;
  static void *operator new(unsigned n) { return FUN_005e55e0_0045D420(n); }
  gm1326_X_45D420_0045D420() : f8_0045D420(-1), fC_0045D420(0) {}
  virtual void a0_0045D420(); virtual void b0_0045D420();
};
#pragma code_seg(".text$0045D420")
gm1326_X_45D420_0045D420 *gm1326_New_45D420_0045D420()
{
  return new gm1326_X_45D420_0045D420;
}
#pragma code_seg()




