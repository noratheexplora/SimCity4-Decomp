#include "gzcom.h"

struct cThing_005F08B0
{
    void Set(uint32_t *dest);
};

#pragma code_seg(".text$005F08B0")
void cThing_005F08B0::Set(uint32_t *dest)
{
    *dest = *(uint32_t *)((char *)this - 0x80);
}
#pragma code_seg()
