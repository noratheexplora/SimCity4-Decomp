#include "gzcom.h"

struct cThing_007DC1B0
{
    uint8_t pad0[0xe];
    uint8_t field;
    void SetField(uint8_t v);
};

#pragma code_seg(".text$007DC1B0")
void cThing_007DC1B0::SetField(uint8_t v)
{
    field = v;
}
#pragma code_seg()
