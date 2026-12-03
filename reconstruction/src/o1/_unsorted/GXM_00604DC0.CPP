// flags: o1
#include "gzcom.h"

struct cThing_00604DC0
{
    uint8_t pad0[0x104];
    uint8_t field;

    uint32_t Get();
};

#pragma code_seg(".text$00604DC0")
uint32_t cThing_00604DC0::Get()
{
    uint32_t result = 0;
    result = field;
    result &= 0x7f;
    return result;
}
#pragma code_seg()
