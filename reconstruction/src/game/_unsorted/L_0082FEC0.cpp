#include "gzcom.h"

struct cThing_0082FEC0
{
    uint8_t pad0[0x43];
    uint8_t field;

    void SetByte(uint8_t v);
};

#pragma code_seg(".text$0082FEC0")
void cThing_0082FEC0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
