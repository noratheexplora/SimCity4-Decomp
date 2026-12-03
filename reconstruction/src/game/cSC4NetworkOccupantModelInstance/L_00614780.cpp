#include "gzcom.h"

struct cTarget_00614780
{
    void FUN_00801fc0(); // FUN_00801fc0
};

struct cOwner_00614780
{
    void FUN_00614780();
};

#pragma code_seg(".text$00614780")
void cOwner_00614780::FUN_00614780()
{
    ((cTarget_00614780 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x40))->FUN_00801fc0();
}
#pragma code_seg()
