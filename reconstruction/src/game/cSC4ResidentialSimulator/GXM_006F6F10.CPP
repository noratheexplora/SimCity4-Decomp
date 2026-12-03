#include "gzcom.h"

struct cThing_006F6F10
{
    uint8_t pad0[0x178];
    uint8_t flag;
    bool Query();
};

#pragma code_seg(".text$006F6F10")
bool cThing_006F6F10::Query()
{
    return flag;
}
#pragma code_seg()
