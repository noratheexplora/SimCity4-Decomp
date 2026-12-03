#include "gzcom.h"

struct cTarget_00604FA0
{
    void FUN_0061b3a0(); // 0x0061B3A0
};

struct cThis_00604FA0
{
    void FUN_00604FA0();
};

#pragma code_seg(".text$00604FA0")
void cThis_00604FA0::FUN_00604FA0()
{
    char *p = (char *)this;
    p -= *(uint32_t *)(p - 4);
    p -= 0x58;
    ((cTarget_00604FA0 *)p)->FUN_0061b3a0();
}
#pragma code_seg()
