#include "gzcom.h"

struct cThing_007BFA00
{
    uint8_t pad0[0x102];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$007BFA00")
void cThing_007BFA00::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
