#include "gzcom.h"

struct cThing_004DCD30
{
    uint8_t pad0[0x11c];
    uint32_t data[1];

    uint32_t Get(uint32_t index);
};

#pragma code_seg(".text$004DCD30")
uint32_t cThing_004DCD30::Get(uint32_t index)
{
    return data[index];
}
#pragma code_seg()
