//@@block 00602B00
#include <string>
extern void *gm1274_PTR_00a80810_602B00[];
struct gm1274_Vc_602B00 { void *vp; std::string s; int d;
  gm1274_Vc_602B00() { vp = gm1274_PTR_00a80810_602B00; d = 0; } };
struct gm1274_K_602B00 { int a, b, c; gm1274_K_602B00(const gm1274_K_602B00 &o) : a(o.a), b(o.b), c(o.c) {} };
struct __declspec(novtable) gm1274_I_602B00 { virtual void i0() = 0; };
struct gm1274_C_602B00 : gm1274_I_602B00 {
  struct P { int p; P() : p(0) {} } f4;
  gm1274_K_602B00 k8;
  gm1274_Vc_602B00 s14;
  int f28;
  bool b2c;
  gm1274_C_602B00(const gm1274_K_602B00 &k, int a, bool b);
  bool Load();
  void i0();
};
#pragma code_seg(".text$00602B00")
gm1274_C_602B00::gm1274_C_602B00(const gm1274_K_602B00 &k, int a, bool b)
  : k8(k), f28(a), b2c(b)
{
  Load();
}
#pragma code_seg()



