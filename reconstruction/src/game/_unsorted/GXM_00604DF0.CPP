#include "gzcom.h"

struct cThing_00604DF0
{
    uint8_t pad0[0x104];
    uint8_t field;

    void Set(uint8_t v);
};

#pragma code_seg(".text$00604DF0")
void cThing_00604DF0::Set(uint8_t v)
{
    field = v;
}
#pragma code_seg()
