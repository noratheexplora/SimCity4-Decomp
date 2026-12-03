#include "gzcom.h"

struct cThing_004DC2F0
{
    uint8_t pad0[0x8c];
    uint32_t items[1];

    uint32_t Get(uint32_t index);
};

#pragma code_seg(".text$004DC2F0")
uint32_t cThing_004DC2F0::Get(uint32_t index)
{
    return items[index];
}
#pragma code_seg()
