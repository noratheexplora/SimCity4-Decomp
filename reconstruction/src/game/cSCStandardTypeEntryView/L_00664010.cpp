#include "gzcom.h"

struct cThing_00664010
{
    uint8_t pad0[0x24];
    uint32_t value;
    void Set(uint32_t v);
};

#pragma code_seg(".text$00664010")
void cThing_00664010::Set(uint32_t v)
{
    value = v;
}
#pragma code_seg()
