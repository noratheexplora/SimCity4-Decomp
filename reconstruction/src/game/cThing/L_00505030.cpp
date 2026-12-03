#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x2ca];
    uint16_t field;
    uint16_t GetField();
};

#pragma code_seg(".text$00505030")
uint16_t cThing::GetField()
{
    return field;
}
#pragma code_seg()
