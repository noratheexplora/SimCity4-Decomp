#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x18];
    uint32_t count;

    uint32_t Inc();
};

#pragma code_seg(".text$00524750")
uint32_t cThing::Inc()
{
    return ++count;
}
#pragma code_seg()
