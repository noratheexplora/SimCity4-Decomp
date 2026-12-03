//@@block 00661130
#include <string>
extern void *PTR_00a80810[];
struct gm1255_Vc_661130 { void *vp; std::string s; int d;
  gm1255_Vc_661130() { vp = PTR_00a80810; d = 0; } };
struct gm1255_A_661130 { gm1255_A_661130(); virtual void a0(); char pad[0x24]; };
struct gm1255_G_661130 { gm1255_G_661130(); int x; };
struct gm1255_V3_661130 { float x, y, z; gm1255_V3_661130() : x(-1.0f), y(-1.0f), z(-1.0f) {} };
struct gm1255_RP_661130 { void *p; gm1255_RP_661130() : p(0) {} };
struct gm1255_C_661130 : gm1255_A_661130 {
  int f28, f2c;
  gm1255_V3_661130 f30;
  gm1255_RP_661130 f3c, f40;
  gm1255_G_661130 g44;
  int f48, f4c;
  char pad50[0x10];
  gm1255_Vc_661130 v60, v74;
  char b88;
  gm1255_C_661130(int a);
  void a0();
};
#pragma code_seg(".text$00661130")
gm1255_C_661130::gm1255_C_661130(int a)
  : f28(0), f48(0), f4c(a), b88(0)
{
}
#pragma code_seg()



