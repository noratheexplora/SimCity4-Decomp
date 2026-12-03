#include "gzcom.h"

struct cTarget_006147D0
{
    void Adjusted(); // 0x801750
};

struct cOwner_006147D0
{
    void Tail();
};

#pragma code_seg(".text$006147D0")
void cOwner_006147D0::Tail()
{
    uint32_t addr = (uint32_t)this;
    addr -= *(uint32_t *)(addr - 4);
    addr -= 0x40;
    ((cTarget_006147D0 *)(void *)addr)->Adjusted();
}
#pragma code_seg()
