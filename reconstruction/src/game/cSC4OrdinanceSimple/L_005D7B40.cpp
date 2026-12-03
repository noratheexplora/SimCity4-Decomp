#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x24];
    volatile uint32_t count;

    void Increment();
};

#pragma code_seg(".text$005D7B40")
void cThing::Increment()
{
    ++count;
}
#pragma code_seg()
