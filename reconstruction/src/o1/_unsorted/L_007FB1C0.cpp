// flags: o1
#include "gzcom.h"

struct cThing_007FB1C0
{
    uint8_t pad0[0x9f];
    uint8_t value;
    uint32_t GetValue();
};

#pragma code_seg(".text$007FB1C0")
uint32_t cThing_007FB1C0::GetValue()
{
    return value;
}
#pragma code_seg()
