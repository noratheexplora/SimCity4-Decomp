#include "gzcom.h"

struct cTarget_007FB600
{
    void g(); // FUN_008017a0
};

struct cOwner_007FB600
{
    uint8_t pad0[0x24];
    void f();
};

#pragma code_seg(".text$007FB600")
void cOwner_007FB600::f()
{
    ((cTarget_007FB600 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x24))->g();
}
#pragma code_seg()
