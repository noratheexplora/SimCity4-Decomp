#include "gzcom.h"

struct cThing_006CE240
{
    uint8_t pad0[0x38];
    uint32_t field;
    void Set(uint32_t v);
};

#pragma code_seg(".text$006CE240")
void cThing_006CE240::Set(uint32_t v)
{
    field = v;
}
#pragma code_seg()
