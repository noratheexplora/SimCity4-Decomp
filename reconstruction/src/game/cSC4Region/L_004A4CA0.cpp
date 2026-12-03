#include "gzcom.h"

struct cThing_004A4CA0
{
    uint8_t pad0[0x34];
    uint32_t index;

    uint32_t Get();
};

#pragma code_seg(".text$004A4CA0")
uint32_t cThing_004A4CA0::Get()
{
    return ((uint32_t *)0xb217b0)[index];
}
#pragma code_seg()
