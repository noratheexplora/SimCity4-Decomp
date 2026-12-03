#include "gzcom.h"

struct cThing_006A9830
{
    uint8_t pad0[0x50];
    volatile uint32_t count;

    void Inc();
};

#pragma code_seg(".text$006A9830")
void cThing_006A9830::Inc()
{
    count = count + 1;
}
#pragma code_seg()
