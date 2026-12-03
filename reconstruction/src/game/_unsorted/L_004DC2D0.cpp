#include "gzcom.h"

struct cThing_004DC2D0
{
    uint8_t pad0[0x4c];
    uint32_t data[1];
    uint32_t Get(uint32_t index);
};

#pragma code_seg(".text$004DC2D0")
uint32_t cThing_004DC2D0::Get(uint32_t index)
{
    return data[index];
}
#pragma code_seg()
