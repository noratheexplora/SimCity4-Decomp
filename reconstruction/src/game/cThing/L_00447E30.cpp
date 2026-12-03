#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x28];
    volatile uint32_t count;
    void Inc();
};

#pragma code_seg(".text$00447E30")
void cThing::Inc()
{
    ++count;
}
#pragma code_seg()
