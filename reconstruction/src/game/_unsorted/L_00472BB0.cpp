#include "gzcom.h"

struct cThing_00472BB0
{
    uint8_t pad0[0x59];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$00472BB0")
void cThing_00472BB0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
