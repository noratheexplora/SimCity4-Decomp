#include "gzcom.h"

struct cTarget_00647430
{
    void FUN_0061b1d0(); // 0x0061b1d0
};

struct cSource_00647430
{
    void FUN_00647430();
};

#pragma code_seg(".text$00647430")
void cSource_00647430::FUN_00647430()
{
    ((cTarget_00647430 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x60))->FUN_0061b1d0();
}
#pragma code_seg()
