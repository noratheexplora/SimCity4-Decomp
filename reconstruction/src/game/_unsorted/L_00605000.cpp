#include "gzcom.h"

struct cTarget_00605000
{
    void FUN_0061b060(); // 0x0061b060
};

struct cOwner_00605000
{
    void FUN_00605000();
};

#pragma code_seg(".text$00605000")
void cOwner_00605000::FUN_00605000()
{
    ((cTarget_00605000 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x58))->FUN_0061b060();
}
#pragma code_seg()
