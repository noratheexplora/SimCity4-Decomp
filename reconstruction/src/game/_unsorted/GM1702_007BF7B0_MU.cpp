#include <math.h>
#pragma code_seg(".text$007BF7B0")
double __cdecl F007BF7B0_007BF7B0(double x)
{
  x = fabs(x);
  if (x < 1.0) return ((1.5 * x - 2.5) * x) * x + 1.0;
  if (x < 2.0) return (((-0.5 * x) - -2.5) * x - 4.0) * x - -2.0;
  return 0.0;
}
#pragma code_seg()
