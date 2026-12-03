#include "gzcom.h"

struct cThing_005D6150
{
    uint8_t pad0[0x58];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$005D6150")
void cThing_005D6150::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
