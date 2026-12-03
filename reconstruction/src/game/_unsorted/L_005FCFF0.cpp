#include "gzcom.h"

struct cThing_005FCFF0
{
    uint8_t pad0[0x10];
    uint16_t counter;

    uint32_t Inc();
};

#pragma code_seg(".text$005FCFF0")
uint32_t cThing_005FCFF0::Inc()
{
    ++counter;
    return counter;
}
#pragma code_seg()
