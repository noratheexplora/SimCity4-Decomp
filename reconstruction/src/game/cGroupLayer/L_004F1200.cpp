#include "gzcom.h"

extern "C" void __stdcall FUN_004f0de0(uint32_t); // 0x004F0DE0

#pragma code_seg(".text$004F1200")
bool FUN_004f1200_004F1200()
{
    FUN_004f0de0(0);
    return true;
}
#pragma code_seg()
