#include "gzcom.h"

struct cThing_00504FC0
{
    uint8_t pad0[0x1e8];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$00504FC0")
void cThing_00504FC0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
