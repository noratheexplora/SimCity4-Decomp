#include "gzcom.h"

void FPUSetPrecision(int precision);

#pragma code_seg(".text$005F85E0")
void FUN_005f85e0_005F85E0()
{
    FPUSetPrecision(0);
}
#pragma code_seg()
