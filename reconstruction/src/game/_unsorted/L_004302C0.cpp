#include "gzcom.h"

struct cThing_004302C0
{
    uint8_t pad0[0x50];
    uint32_t field;

    void Set(uint32_t v);
};

#pragma code_seg(".text$004302C0")
void cThing_004302C0::Set(uint32_t v)
{
    field = v;
}
#pragma code_seg()
