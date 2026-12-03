#include "gzcom.h"

struct cThing_00619890
{
    uint8_t pad0[0x13c];
    uint32_t field;

    uint32_t GetBit29();
};

#pragma code_seg(".text$00619890")
uint32_t cThing_00619890::GetBit29()
{
    return (field >> 29) & 1;
}
#pragma code_seg()
