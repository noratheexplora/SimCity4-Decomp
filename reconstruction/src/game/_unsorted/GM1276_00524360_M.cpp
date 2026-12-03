//@@block 00524360
#include <vector>
typedef unsigned int uint;
extern char P0,P1,P2,P3,P4,P5;
struct gm1276_V_524360 {
  void Base(uint k, std::vector<uint> z);
  uint *Ctor();
};
#pragma code_seg(".text$00524360")
uint *gm1276_V_524360::Ctor()
{
  Base(0, std::vector<uint>());
  uint *p = (uint *)this;
  p[0] = (uint)&P0;
  p[1] = (uint)&P1;
  p[2] = (uint)&P2;
  p[3] = (uint)&P3;
  p[8] = (uint)&P4;
  p[0xe] = (uint)&P5;
  return p;
}






