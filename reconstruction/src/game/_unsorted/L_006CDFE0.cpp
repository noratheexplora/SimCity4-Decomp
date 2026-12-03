#include "gzcom.h"

struct cThing_006CDFE0
{
    uint8_t pad0[0x3e];
    uint8_t value;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$006CDFE0")
void cThing_006CDFE0::SetByte(uint8_t v)
{
    value = v;
}
#pragma code_seg()
