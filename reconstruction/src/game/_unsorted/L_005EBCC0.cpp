#include "gzcom.h"

struct cThing_005EBCC0
{
    uint8_t pad0[4];
    int16_t count;
    int32_t Inc();
};

#pragma code_seg(".text$005EBCC0")
int32_t cThing_005EBCC0::Inc()
{
    return ++count;
}
#pragma code_seg()
