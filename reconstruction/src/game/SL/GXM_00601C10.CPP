#include "gzcom.h"

#pragma code_seg(".text$00601C10")
bool FUN_00601c10_00601C10(uint32_t arg)
{
    *(uint32_t *)0xb43cec = arg;
    return true;
}
#pragma code_seg()
