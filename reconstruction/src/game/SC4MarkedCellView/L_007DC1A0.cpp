#include "gzcom.h"

struct cThing_007DC1A0
{
    uint8_t pad0[13];
    uint8_t value;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$007DC1A0")
void cThing_007DC1A0::SetByte(uint8_t v)
{
    value = v;
}
#pragma code_seg()
