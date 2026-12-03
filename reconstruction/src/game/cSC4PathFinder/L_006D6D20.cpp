#include "gzcom.h"

struct cThing_006D6D20
{
    uint8_t pad0[0x70];
    uint32_t value;
    void Clear();
};

#pragma code_seg(".text$006D6D20")
void cThing_006D6D20::Clear()
{
    value = 0;
}
#pragma code_seg()
