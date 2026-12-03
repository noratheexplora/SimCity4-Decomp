#include "gzcom.h"

struct cThing_007BFA20
{
    uint8_t pad0[0x101];
    uint8_t field;
    void SetField(uint8_t value);
};

#pragma code_seg(".text$007BFA20")
void cThing_007BFA20::SetField(uint8_t value)
{
    field = value;
}
#pragma code_seg()
