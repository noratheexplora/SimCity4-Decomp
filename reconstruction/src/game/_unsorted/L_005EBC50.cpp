#include "gzcom.h"

struct cThing_005EBC50
{
    uint8_t pad0[0x2c];
    uint32_t value;
    uint32_t GetBit1();
};

#pragma code_seg(".text$005EBC50")
uint32_t cThing_005EBC50::GetBit1()
{
    return (value >> 1) & 1;
}
#pragma code_seg()
