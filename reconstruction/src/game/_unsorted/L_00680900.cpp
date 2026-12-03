#include "gzcom.h"

struct cThing_00680900
{
    uint8_t pad0[0x34];
    uint8_t value;
    void SetValue(uint8_t v);
};

#pragma code_seg(".text$00680900")
void cThing_00680900::SetValue(uint8_t v)
{
    value = v;
}
#pragma code_seg()
