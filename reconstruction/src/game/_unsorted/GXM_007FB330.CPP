#include "gzcom.h"

struct cThing_007FB330
{
    uint8_t pad0[0xa8];
    uint8_t field;

    void SetByte(uint8_t v);
};

#pragma code_seg(".text$007FB330")
void cThing_007FB330::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
