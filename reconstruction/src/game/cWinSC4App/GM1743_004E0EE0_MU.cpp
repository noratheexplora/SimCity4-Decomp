//@@block 004E0EE0
#include <string>
#include <vector>
extern void *PTR_00a80810_004E0EE0[];
struct gm1303_Vc_4E0EE0_004E0EE0 { void *vp; std::string s; int d;
  gm1303_Vc_4E0EE0_004E0EE0() { vp = PTR_00a80810_004E0EE0; d = 0; } };
struct gm1303_W_4E0EE0_004E0EE0 { gm1303_W_4E0EE0_004E0EE0(); virtual void w(); char p[0xd4]; };
struct gm1303_I_4E0EE0_004E0EE0 { virtual void i(); };
struct gm1303_T_4E0EE0_004E0EE0 { gm1303_T_4E0EE0_004E0EE0(int n); char p[0x18]; };
struct gm1303_P_4E0EE0_004E0EE0 { void *p; gm1303_P_4E0EE0_004E0EE0() : p(0) {} };
struct gm1303_C_4E0EE0_004E0EE0 : gm1303_W_4E0EE0_004E0EE0, gm1303_I_4E0EE0_004E0EE0 {
  int fdc_004E0EE0, fe0_004E0EE0, fe4_004E0EE0, fe8_004E0EE0, fec_004E0EE0;
  struct P3_004E0EE0 { void *a, *b, *c; P3_004E0EE0() : a(0), b(0), c(0) {} } ff0;
  int ffc;
  gm1303_T_4E0EE0_004E0EE0 t100_004E0EE0;
  float f118_004E0EE0;
  gm1303_Vc_4E0EE0_004E0EE0 v11c;
  int a130[8];
  gm1303_P_4E0EE0_004E0EE0 f150, f154;
  gm1303_C_4E0EE0_004E0EE0(int a);
  void w(); void i();
};
#pragma code_seg(".text$004E0EE0")
gm1303_C_4E0EE0_004E0EE0::gm1303_C_4E0EE0_004E0EE0(int a)
  : fdc_004E0EE0(a), fe0_004E0EE0(0), fe4_004E0EE0(0), fe8_004E0EE0(0), fec_004E0EE0(0), t100_004E0EE0(3), f118_004E0EE0(1.0f)
{
  a130[0] = 1000000;
  a130[1] = 1000000;
  a130[2] = 1000000;
  a130[3] = 1000000;
  a130[4] = 1000000;
  a130[5] = 1000000;
  a130[6] = 1000000;
  a130[7] = 1000000;
}
#pragma code_seg()










