#include "gzcom.h"

struct cThing_006D6E00
{
    uint8_t pad0[0x68];
    uint32_t field;

    void Set(uint32_t v);
};

#pragma code_seg(".text$006D6E00")
void cThing_006D6E00::Set(uint32_t v)
{
    field = v;
}
#pragma code_seg()
