//@@block 005244C0
#include <vector>
typedef unsigned int uint;
extern char P0_5244C0,P1_5244C0,P2_5244C0,P3_5244C0,P4_5244C0,P5_5244C0;
struct gm1276_V_5244C0 {
  void Base(uint k, std::vector<uint> z);
  uint *Ctor();
};
#pragma code_seg(".text$005244C0")
uint *gm1276_V_5244C0::Ctor()
{
  Base(0, std::vector<uint>());
  uint *p = (uint *)this;
  p[0] = (uint)&P0_5244C0;
  p[1] = (uint)&P1_5244C0;
  p[2] = (uint)&P2_5244C0;
  p[3] = (uint)&P3_5244C0;
  p[8] = (uint)&P4_5244C0;
  p[0xe] = (uint)&P5_5244C0;
  return p;
}






