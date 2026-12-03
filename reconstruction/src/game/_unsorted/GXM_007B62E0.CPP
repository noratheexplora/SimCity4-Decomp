#include "gzcom.h"

struct cThing_007B62E0
{
    uint32_t Set(uint32_t *dest);
};

#pragma code_seg(".text$007B62E0")
uint32_t cThing_007B62E0::Set(uint32_t *dest)
{
    uint32_t v = *(uint32_t *)((char *)this - 0x20);
    *dest = v;
    return v;
}
#pragma code_seg()
