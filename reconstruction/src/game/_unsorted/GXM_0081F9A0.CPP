#include "gzcom.h"

struct cThing_0081F9A0
{
    uint8_t pad0[8];
    int32_t value;
    bool Query();
};

#pragma code_seg(".text$0081F9A0")
bool cThing_0081F9A0::Query()
{
    return value != -1;
}
#pragma code_seg()
