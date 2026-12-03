#include "gzcom.h"

struct cThing_0082FEB0
{
    uint8_t pad0[0x42];
    uint8_t value;

    void SetByte(uint8_t v);
};

#pragma code_seg(".text$0082FEB0")
void cThing_0082FEB0::SetByte(uint8_t v)
{
    value = v;
}
#pragma code_seg()
