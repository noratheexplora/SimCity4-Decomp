#include "gzcom.h"

struct cThing_006147A0
{
    void FUN_00801b80(); // 0x801b80
    void FUN_006147A0();
};

#pragma code_seg(".text$006147A0")
void cThing_006147A0::FUN_006147A0()
{
    ((cThing_006147A0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x40))->FUN_00801b80();
}
#pragma code_seg()
