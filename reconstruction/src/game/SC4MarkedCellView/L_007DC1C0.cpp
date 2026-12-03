#include "gzcom.h"

struct cThing_007DC1C0
{
    uint8_t pad0[0xf];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$007DC1C0")
void cThing_007DC1C0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
