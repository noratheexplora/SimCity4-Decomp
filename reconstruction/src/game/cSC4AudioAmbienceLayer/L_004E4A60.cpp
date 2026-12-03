#include "gzcom.h"

struct cThing_004E4A60
{
    uint8_t pad0[0xc];
    uint8_t field;
    void Set(uint8_t v);
};

#pragma code_seg(".text$004E4A60")
void cThing_004E4A60::Set(uint8_t v)
{
    field = v;
}
#pragma code_seg()
