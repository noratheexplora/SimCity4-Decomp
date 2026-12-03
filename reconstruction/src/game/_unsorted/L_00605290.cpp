#include "gzcom.h"

struct cOther_00605290 { void Target(); };

struct cThing_00605290
{
    uint32_t pad0;
    uint32_t adj;
    void Wrapper();
};

#pragma code_seg(".text$00605290")
void cThing_00605290::Wrapper()
{
    cOther_00605290 *p = (cOther_00605290 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x70);
    p->Target();
}
#pragma code_seg()
