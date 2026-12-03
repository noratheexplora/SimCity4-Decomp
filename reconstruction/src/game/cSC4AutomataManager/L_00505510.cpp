#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x38];
    uint32_t counter;
    uint32_t Increment();
};

#pragma code_seg(".text$00505510")
uint32_t cThing::Increment()
{
    return ++counter;
}
#pragma code_seg()
