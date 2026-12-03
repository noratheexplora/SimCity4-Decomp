// flags: o1
#include "gzcom.h"

struct cThing_007D2980
{
    uint8_t pad0[0x1fc];
    uint32_t field;
    void Set(uint32_t a, uint32_t b);
};

#pragma code_seg(".text$007D2980")
void cThing_007D2980::Set(uint32_t a, uint32_t b)
{
    field = b;
}
#pragma code_seg()
