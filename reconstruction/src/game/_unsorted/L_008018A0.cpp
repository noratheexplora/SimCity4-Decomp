#include "gzcom.h"

struct cThing_008018A0
{
    void Set(uint32_t v);
};

#pragma code_seg(".text$008018A0")
void cThing_008018A0::Set(uint32_t v)
{
    *(uint32_t *)((char *)this - 0x24) = v;
}
#pragma code_seg()
