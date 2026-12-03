//@@block 0053CBB0
#include <vector>
typedef unsigned int uint;
extern char P0_53CBB0,P1_53CBB0,P2_53CBB0,P3_53CBB0,P4_53CBB0,P5_53CBB0;
struct gm1276_V_53CBB0 {
  void Base(uint k, std::vector<uint> z);
  uint *Ctor();
};
#pragma code_seg(".text$0053CBB0")
uint *gm1276_V_53CBB0::Ctor()
{
  Base(0, std::vector<uint>());
  uint *p = (uint *)this;
  p[0] = (uint)&P0_53CBB0;
  p[1] = (uint)&P1_53CBB0;
  p[2] = (uint)&P2_53CBB0;
  p[3] = (uint)&P3_53CBB0;
  p[8] = (uint)&P4_53CBB0;
  p[0xe] = (uint)&P5_53CBB0;
  return p;
}






