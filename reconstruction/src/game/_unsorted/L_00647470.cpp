#include "gzcom.h"

struct cTarget_00647470
{
    uint32_t FUN_0061b3a0(); // 0x0061b3a0
};

struct cOwner_00647470
{
    uint32_t f();
};

#pragma code_seg(".text$00647470")
uint32_t cOwner_00647470::f()
{
    return ((cTarget_00647470 *)((uint32_t)this - *(uint32_t *)((char *)this - 4) - 0x60))->FUN_0061b3a0();
}
#pragma code_seg()
