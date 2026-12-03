#include "gzcom.h"

struct cThing_0081F900
{
    uint8_t pad0[0x4c];
    uint8_t field;
    void SetField(uint8_t v);
};

#pragma code_seg(".text$0081F900")
void cThing_0081F900::SetField(uint8_t v)
{
    field = v;
}
#pragma code_seg()
