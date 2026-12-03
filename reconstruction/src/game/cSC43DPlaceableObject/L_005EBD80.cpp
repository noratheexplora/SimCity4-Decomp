#include "gzcom.h"

struct cThing_005EBD80
{
    uint8_t pad0[0x2c];
    uint32_t field;

    uint32_t Get() const;
};

#pragma code_seg(".text$005EBD80")
uint32_t cThing_005EBD80::Get() const
{
    return (field >> 7) & 0xf;
}
#pragma code_seg()
