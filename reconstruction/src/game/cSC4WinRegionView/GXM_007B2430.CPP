#include "gzcom.h"

struct cThing_007B2430
{
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$007B2430")
void cThing_007B2430::SetByte(uint8_t v)
{
    *(uint8_t *)((char *)this + 0x116) = v;
}
#pragma code_seg()
