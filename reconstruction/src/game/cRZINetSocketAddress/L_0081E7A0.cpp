#include "gzcom.h"

struct cThing_0081E7A0
{
    uint8_t pad0[4];
    uint32_t value;
    void Set(uint32_t v);
};

#pragma code_seg(".text$0081E7A0")
void cThing_0081E7A0::Set(uint32_t v)
{
    value = v;
}
#pragma code_seg()
