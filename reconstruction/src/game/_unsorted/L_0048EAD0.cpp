#include "gzcom.h"

struct cThing_0048EAD0
{
    uint8_t pad0[0xa4];
    uint8_t field;
    void SetByte(uint32_t value);
};

#pragma code_seg(".text$0048EAD0")
void cThing_0048EAD0::SetByte(uint32_t value)
{
    field = 0;
}
#pragma code_seg()
