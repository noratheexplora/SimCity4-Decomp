#include "gzcom.h"

struct cThing_006A9760
{
    uint8_t pad0[0x38];
    uint32_t value;
    void Set(uint32_t *src);
};

#pragma code_seg(".text$006A9760")
void cThing_006A9760::Set(uint32_t *src)
{
    value = *src;
}
#pragma code_seg()
