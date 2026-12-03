#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x2e];
    uint8_t field;
    uint32_t Get() const;
};

#pragma code_seg(".text$00458A50")
uint32_t cThing::Get() const
{
    return field >> 4;
}
#pragma code_seg()
