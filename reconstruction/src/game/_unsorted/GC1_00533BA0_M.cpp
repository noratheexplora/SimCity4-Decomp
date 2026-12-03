//@@block 00533BA0
#include <vector>
typedef unsigned int uint;
extern char P0_533BA0,P1_533BA0,P2_533BA0,P3_533BA0,P4_533BA0,P5_533BA0;
struct gm1276_V_533BA0 {
  void Base(uint k, std::vector<uint> z);
  uint *Ctor();
};
#pragma code_seg(".text$00533BA0")
uint *gm1276_V_533BA0::Ctor()
{
  Base(0, std::vector<uint>());
  uint *p = (uint *)this;
  p[0] = (uint)&P0_533BA0;
  p[1] = (uint)&P1_533BA0;
  p[2] = (uint)&P2_533BA0;
  p[3] = (uint)&P3_533BA0;
  p[8] = (uint)&P4_533BA0;
  p[0xe] = (uint)&P5_533BA0;
  return p;
}






