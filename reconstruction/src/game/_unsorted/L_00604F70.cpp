#include "gzcom.h"

struct cThing_00604F70
{
    void FUN_006194e0();
};

struct cOwner_00604F70
{
    void FUN_00604f70();
};

#pragma code_seg(".text$00604F70")
void cOwner_00604F70::FUN_00604f70()
{
    uint32_t p = (uint32_t)this;
    p -= *(uint32_t *)((char *)this - 4);
    p -= 0x58;
    ((cThing_00604F70 *)p)->FUN_006194e0();
}
#pragma code_seg()
