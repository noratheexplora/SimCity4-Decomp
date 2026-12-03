#include "gzcom.h"

struct cThing_004F6250
{
    uint8_t pad0[0x80];
    uint8_t field;

    void SetByte(uint8_t v);
};

#pragma code_seg(".text$004F6250")
void cThing_004F6250::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
