#include "gzcom.h"

struct cThing_007C25E0
{
    uint8_t pad0[0x4d];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$007C25E0")
void cThing_007C25E0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
