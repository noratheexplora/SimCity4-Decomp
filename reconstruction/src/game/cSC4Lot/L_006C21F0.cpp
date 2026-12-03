#include "gzcom.h"

struct cThing_006C21F0
{
    uint8_t pad0[0x82];
    uint8_t value;

    uint32_t Get() const;
};

#pragma code_seg(".text$006C21F0")
uint32_t cThing_006C21F0::Get() const
{
    return value;
}
#pragma code_seg()
