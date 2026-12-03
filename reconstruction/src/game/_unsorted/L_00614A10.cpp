#include "gzcom.h"

struct cTarget_00614A10
{
    void FUN_00614a20(); // 0x00614A20
};

struct cOwner_00614A10
{
    uint8_t pad0[4];
    void FUN_00614a10();
};

#pragma code_seg(".text$00614A10")
void cOwner_00614A10::FUN_00614a10()
{
    ((cTarget_00614A10 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x40))->FUN_00614a20();
}
#pragma code_seg()
