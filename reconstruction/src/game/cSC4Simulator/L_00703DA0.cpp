#include "gzcom.h"

struct cThing_00703DA0
{
    uint8_t pad0[0x78];
    uint32_t field;
    void Set(uint32_t v);
};

#pragma code_seg(".text$00703DA0")
void cThing_00703DA0::Set(uint32_t v)
{
    field = v;
}
#pragma code_seg()
