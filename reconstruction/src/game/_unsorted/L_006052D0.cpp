#include "gzcom.h"

struct cThunkOwner_006052D0
{
    void FUN_0061b1d0(); // 0x0061B1D0
    void FUN_006052D0();
};

#pragma code_seg(".text$006052D0")
void cThunkOwner_006052D0::FUN_006052D0()
{
    ((cThunkOwner_006052D0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x70))->FUN_0061b1d0();
}
#pragma code_seg()
