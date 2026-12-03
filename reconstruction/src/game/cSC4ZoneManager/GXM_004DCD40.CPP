#include "gzcom.h"

struct cThing_004DCD40
{
    uint8_t pad0[0x15c];
    uint32_t values[1];

    uint32_t Get(uint32_t index);
};

#pragma code_seg(".text$004DCD40")
uint32_t cThing_004DCD40::Get(uint32_t index)
{
    return values[index];
}
#pragma code_seg()
