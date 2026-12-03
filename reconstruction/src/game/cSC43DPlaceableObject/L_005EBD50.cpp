#include "gzcom.h"

struct cThing_005EBD50
{
    uint8_t pad0[0x2c];
    uint32_t value;

    uint32_t Get() const;
};

#pragma code_seg(".text$005EBD50")
uint32_t cThing_005EBD50::Get() const
{
    return (value >> 2) & 0x1f;
}
#pragma code_seg()
