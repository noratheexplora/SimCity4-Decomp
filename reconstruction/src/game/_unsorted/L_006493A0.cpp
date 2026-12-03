#include "gzcom.h"

struct cThing_006493A0
{
    uint8_t pad0[0x55];
    uint8_t field;

    void SetByte(uint8_t v);
};

#pragma code_seg(".text$006493A0")
void cThing_006493A0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
