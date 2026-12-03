#include "gzcom.h"

struct cTarget_006147B0
{
    void FUN_00801be0(); // 0x801be0
};

struct cThis_006147B0
{
    void FUN_006147b0();
};

#pragma code_seg(".text$006147B0")
void cThis_006147B0::FUN_006147b0()
{
    uint32_t off = *(uint32_t *)((char *)this - 4);
    cTarget_006147B0 *p = (cTarget_006147B0 *)((char *)this - off - 0x40);
    p->FUN_00801be0();
}
#pragma code_seg()
