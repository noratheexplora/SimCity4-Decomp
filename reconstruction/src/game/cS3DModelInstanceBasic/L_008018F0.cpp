#include "gzcom.h"

struct cThing_008018F0
{
    void Set(uint32_t v);
};

#pragma code_seg(".text$008018F0")
void cThing_008018F0::Set(uint32_t v)
{
    *(uint32_t *)((char *)this - 0x1c) = v;
}
#pragma code_seg()
