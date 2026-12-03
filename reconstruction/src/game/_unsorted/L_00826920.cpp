#include "gzcom.h"

struct cThing_00826920
{
    uint8_t pad0[0x28];
    uint32_t value;

    uint32_t GetBit1() const;
};

#pragma code_seg(".text$00826920")
uint32_t cThing_00826920::GetBit1() const
{
    return (value >> 1) & 1;
}
#pragma code_seg()
