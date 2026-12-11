#include <algorithm>
struct Scl_00717E00_00717E00 { float FUN_005f4250(float); };
struct Q_00717E00_00717E00 {
  char p0[0x318];
  short w318;
  char p1[0x7e0 - 0x31a];
  unsigned n7ac;
  int c7b0;
  float f7b4;
  char f7b8[0x14];
  char f7cc[0xd20 - 0x800];
  Scl_00717E00_00717E00 s;
  void FUN_00715fb0_00717E00_00717E00(void *, void *, int, int);
  void FUN_00717d30(float *p);
};
#define TAIL \
    int n = (int)((float)n7ac * f7b4); \
    if (n != c7b0) { int d = n - c7b0; c7b0 += d; FUN_00715fb0_00717E00_00717E00(f7b8, f7cc, d, 2); }
#pragma code_seg(".text$00717E00")
void Q_00717E00_00717E00::FUN_00717d30(float *p)
{
    float v = s.FUN_005f4250(*p * 100.0f);
    f7b4 += v;
    f7b4 = std::max(f7b4, 0.0f);
    f7b4 = std::min(f7b4, 1.0f);
    TAIL
}
#pragma code_seg()
// submitted: c3-a; model opus
