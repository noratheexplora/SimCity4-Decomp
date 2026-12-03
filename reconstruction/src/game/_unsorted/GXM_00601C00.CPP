#include "gzcom.h"

extern uint32_t gSvcB43C94;

#pragma code_seg(".text$00601C00")
bool setSvcB43C94_00601C00(uint32_t v)
{
    gSvcB43C94 = v;
    return true;
}
#pragma code_seg()
