#include "gzcom.h"

struct cThing_0081E790
{
    uint8_t pad0[2];
    uint16_t value;
    void Set(uint16_t v);
};

#pragma code_seg(".text$0081E790")
void cThing_0081E790::Set(uint16_t v)
{
    value = v;
}
#pragma code_seg()
