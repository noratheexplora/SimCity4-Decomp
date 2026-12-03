#include "gzcom.h"

struct cThing_00801710
{
    void Set(uint32_t v);
};

#pragma code_seg(".text$00801710")
void cThing_00801710::Set(uint32_t v)
{
    *(uint32_t *)((char *)this - 0x10) = v;
}
#pragma code_seg()
