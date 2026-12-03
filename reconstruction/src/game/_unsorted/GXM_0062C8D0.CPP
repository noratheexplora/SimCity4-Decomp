#include "gzcom.h"

struct cThing_0062C8D0
{
    uint8_t pad0[0x234];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$0062C8D0")
void cThing_0062C8D0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
