#include "gzcom.h"

struct cThing_004DCD20
{
    uint8_t pad0[0x320];
    uint32_t data[1];

    uint32_t Get(uint32_t index);
};

#pragma code_seg(".text$004DCD20")
uint32_t cThing_004DCD20::Get(uint32_t index)
{
    return data[index];
}
#pragma code_seg()
