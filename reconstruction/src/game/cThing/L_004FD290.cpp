#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x330];
    uint16_t value;

    uint16_t Get();
};

#pragma code_seg(".text$004FD290")
uint16_t cThing::Get()
{
    return value;
}
#pragma code_seg()
