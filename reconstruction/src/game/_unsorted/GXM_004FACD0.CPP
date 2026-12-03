#include "gzcom.h"

struct cThing_004FACD0
{
    uint8_t pad0[0x90];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$004FACD0")
void cThing_004FACD0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
