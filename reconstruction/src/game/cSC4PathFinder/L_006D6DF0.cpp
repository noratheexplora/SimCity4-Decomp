#include "gzcom.h"

struct cThing_006D6DF0
{
    uint8_t pad0[0x60];
    uint32_t field;

    void SetField(uint32_t v);
};

#pragma code_seg(".text$006D6DF0")
void cThing_006D6DF0::SetField(uint32_t v)
{
    field = v;
}
#pragma code_seg()
