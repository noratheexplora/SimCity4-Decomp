//@@block 004BC310
#include <string>
extern void *gm1274_PTR_00a80810_4BC310[];
struct gm1274_Vc_4BC310 { void *vp; std::string s; int d;
  gm1274_Vc_4BC310() { vp = gm1274_PTR_00a80810_4BC310; d = 0; } };
struct gm1274_A_4BC310 { gm1274_A_4BC310(); virtual void a0(); int f4, f8; unsigned fc; int f10; char pad[0x28 - 0x14]; };
struct gm1274_I_4BC310 { virtual void i0(); };
struct gm1274_P_4BC310 { int p; gm1274_P_4BC310() : p(0) {} };
struct gm1274_S30_4BC310 {
  float f30, f34;
  int f38, f3c;
  bool b40;
  int f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70;
  gm1274_S30_4BC310()
    : f30(1.0f), f34(1.0f), f38(-1), f3c(-1), b40(0),
      f44(0), f48(0), f4c(0), f50(0), f54(0), f58(0), f5c(0), f60(0), f64(0), f68(0), f6c(0), f70(0) {}
};
struct gm1274_C_4BC310 : gm1274_A_4BC310, gm1274_I_4BC310 {
  gm1274_P_4BC310 f2c;
  gm1274_S30_4BC310 s30;
  gm1274_Vc_4BC310 s74;
  gm1274_C_4BC310();
  void a0(); void i0();
};
#pragma code_seg(".text$004BC310")
gm1274_C_4BC310::gm1274_C_4BC310()
{
  f10 = 0;
  fc = 0x69701127;
}
#pragma code_seg()




