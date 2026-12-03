#include "gzcom.h"

struct cThing_006199C0
{
    uint8_t pad0[0x13c];
    uint32_t field;

    uint32_t Get() const;
};

#pragma code_seg(".text$006199C0")
uint32_t cThing_006199C0::Get() const
{
    return (field >> 30) & 1;
}
#pragma code_seg()
