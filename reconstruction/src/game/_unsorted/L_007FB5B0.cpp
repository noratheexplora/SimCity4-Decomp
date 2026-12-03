#include "gzcom.h"

struct cCallee_007FB5B0
{
    void FUN_00801b80(); // 0x801b80
};

struct cOwner_007FB5B0
{
    void FUN_007fb5b0();
};

#pragma code_seg(".text$007FB5B0")
void cOwner_007FB5B0::FUN_007fb5b0()
{
    ((cCallee_007FB5B0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x24))->FUN_00801b80();
}
#pragma code_seg()
