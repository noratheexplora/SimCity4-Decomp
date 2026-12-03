#include "gzcom.h"

struct cTarget_006052F0
{
    void FUN_0061b0b0();
};

struct cSelf_006052F0
{
    void func();
};

#pragma code_seg(".text$006052F0")
void cSelf_006052F0::func()
{
    ((cTarget_006052F0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x70))->FUN_0061b0b0();
}
#pragma code_seg()
