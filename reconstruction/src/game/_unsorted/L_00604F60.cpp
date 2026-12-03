#include "gzcom.h"

struct cTarget_00604F60
{
    void FUN_0061b1d0(); // 0x61b1d0
};

struct cOwner_00604F60
{
    void FUN_00604f60();
};

#pragma code_seg(".text$00604F60")
void cOwner_00604F60::FUN_00604f60()
{
    char *p = (char *)this;
    p -= *(uint32_t *)(p - 4);
    p -= 0x58;
    ((cTarget_00604F60 *)p)->FUN_0061b1d0();
}
#pragma code_seg()
