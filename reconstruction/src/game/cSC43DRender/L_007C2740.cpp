#include "gzcom.h"

struct cThing_007C2740
{
    uint8_t pad0[0x62];
    uint8_t field;

    void SetByte(uint8_t v);
};

#pragma code_seg(".text$007C2740")
void cThing_007C2740::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
