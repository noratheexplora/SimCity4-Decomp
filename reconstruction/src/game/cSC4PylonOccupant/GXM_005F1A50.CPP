#include "gzcom.h"

struct cThing_005F1A50
{
    uint8_t pad0[0x1a5];
    uint8_t field;
    void SetByte(uint8_t value);
};

#pragma code_seg(".text$005F1A50")
void cThing_005F1A50::SetByte(uint8_t value)
{
    field = value;
}
#pragma code_seg()
