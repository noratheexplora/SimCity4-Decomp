#include "gzcom.h"

struct cThing_00809910
{
    uint8_t pad0[0x6c];
    uint32_t field;

    void SetField(uint32_t v);
};

#pragma code_seg(".text$00809910")
void cThing_00809910::SetField(uint32_t v)
{
    field = v;
}
#pragma code_seg()
