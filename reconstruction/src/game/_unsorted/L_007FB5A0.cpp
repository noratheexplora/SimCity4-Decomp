#include "gzcom.h"

struct cTarget_007FB5A0
{
    void FUN_00802010(); // 0x00802010
};

struct cOwner_007FB5A0
{
    void FUN_007FB5A0();
};

#pragma code_seg(".text$007FB5A0")
void cOwner_007FB5A0::FUN_007FB5A0()
{
    ((cTarget_007FB5A0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x24))->FUN_00802010();
}
#pragma code_seg()
