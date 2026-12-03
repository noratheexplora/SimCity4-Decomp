//@@block 004D7F00
#include <string>
extern void *PTR_00a80810[];
struct gm1255_Vc_4D7F00 { void *vp; std::string s; int d;
  gm1255_Vc_4D7F00() { vp = PTR_00a80810; d = 0; } };
struct gm1255_A_4D7F00 { gm1255_A_4D7F00(); virtual void a0(); char pad[0x24]; };
struct gm1255_B_4D7F00 { virtual void b0(); };
struct gm1255_C_4D7F00 : gm1255_A_4D7F00, gm1255_B_4D7F00 {
  int f2c, f30;
  int pad34, pad38;
  gm1255_Vc_4D7F00 v3c, v50;
  int pad64;
  gm1255_Vc_4D7F00 v68;
  int f7c;
  gm1255_C_4D7F00();
  void a0();
  void b0();
};
#pragma code_seg(".text$004D7F00")
gm1255_C_4D7F00::gm1255_C_4D7F00() : f2c(0), f30(0), f7c(0)
{
}
#pragma code_seg()



