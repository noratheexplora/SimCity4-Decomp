#include "gzcom.h"

struct cTarget_00605300
{
    void FUN_0061b140(); // 0x0061b140
};

struct cOwner_00605300
{
    void FUN_00605300();
};

#pragma code_seg(".text$00605300")
void cOwner_00605300::FUN_00605300()
{
    ((cTarget_00605300 *)((char *)this - *(int *)((char *)this - 4) - 0x70))->FUN_0061b140();
}
#pragma code_seg()
