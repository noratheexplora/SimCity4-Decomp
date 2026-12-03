#include "gzcom.h"

struct cThing_00458A40
{
    uint8_t pad0[0x2e];
    bool flag;

    bool Query();
};

#pragma code_seg(".text$00458A40")
bool cThing_00458A40::Query()
{
    return flag & 1;
}
#pragma code_seg()
