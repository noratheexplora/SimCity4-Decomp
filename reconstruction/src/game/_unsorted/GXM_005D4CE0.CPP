#include "gzcom.h"

struct cThing_005D4CE0
{
    uint8_t pad0[0x44];
    uint32_t field;

    void Set(uint32_t& value);
};

#pragma code_seg(".text$005D4CE0")
void cThing_005D4CE0::Set(uint32_t& value)
{
    field = value;
}
#pragma code_seg()
