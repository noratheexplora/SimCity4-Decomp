#include "gzcom.h"

#pragma code_seg(".text$007F6CB0")
float __cdecl FUN_007f6cb0_007F6CB0(int value)
{
    const float *scale = (const float *)0xabcfec;
    return -(value * *scale);
}
#pragma code_seg()
