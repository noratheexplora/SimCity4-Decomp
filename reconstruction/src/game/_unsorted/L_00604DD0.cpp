#include "gzcom.h"

struct cThing_00604DD0
{
    uint8_t pad0[0x104];
    uint8_t value;
    uint32_t GetBit7() const;
};

#pragma code_seg(".text$00604DD0")
uint32_t cThing_00604DD0::GetBit7() const
{
    return value >> 7;
}
#pragma code_seg()
