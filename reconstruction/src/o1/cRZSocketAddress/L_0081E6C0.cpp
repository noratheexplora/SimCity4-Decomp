// flags: o1
#include "gzcom.h"

struct cThing_0081E6C0
{
    uint32_t Clear();
};

#pragma code_seg(".text$0081E6C0")
uint32_t cThing_0081E6C0::Clear()
{
    uint32_t p = reinterpret_cast<uint32_t>(this);
    *(volatile uint16_t *)p = 0;
    return p;
}
#pragma code_seg()
