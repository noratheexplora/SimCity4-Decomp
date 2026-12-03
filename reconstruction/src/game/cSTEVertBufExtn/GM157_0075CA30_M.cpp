#include <string.h>
#pragma intrinsic(memcpy)
extern unsigned DAT_00b4c888, DAT_00b4c8a0;
extern char *DAT_00b4c8ac, *DAT_00b4c8b4;
#pragma code_seg(".text$0075CA30")
void __stdcall G157_0075CA30(unsigned a, unsigned b, unsigned n)
{
  memcpy(DAT_00b4c8a0 * 32 + DAT_00b4c8ac, (DAT_00b4c888 * a + b) * 32 + DAT_00b4c8b4, n * 32);
  DAT_00b4c8a0 += n;
}
#pragma code_seg()
