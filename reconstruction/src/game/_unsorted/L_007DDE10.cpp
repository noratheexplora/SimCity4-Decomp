#include "gzcom.h"

struct cThing_007DDE10
{
    uint8_t pad0[0xc];
    int32_t a;
    int32_t b;
    int32_t Get();
};

#pragma code_seg(".text$007DDE10")
int32_t cThing_007DDE10::Get()
{
    return (b - a) >> 5;
}
#pragma code_seg()
