#include "gzcom.h"

struct cThing_0060C830
{
    uint8_t pad0[0x68];
    uint32_t count;
    uint32_t Increment();
};

#pragma code_seg(".text$0060C830")
uint32_t cThing_0060C830::Increment()
{
    return ++count;
}
#pragma code_seg()
