#include "gzcom.h"

struct cThing_00801900
{
    uint32_t Inc();
};

#pragma code_seg(".text$00801900")
uint32_t cThing_00801900::Inc()
{
    uint16_t *p = (uint16_t *)((char *)this - 0x20);
    ++*p;
    return *p;
}
#pragma code_seg()
