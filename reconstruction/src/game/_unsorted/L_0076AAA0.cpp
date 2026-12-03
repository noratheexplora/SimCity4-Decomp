#include "gzcom.h"

struct cThing_0076AAA0
{
    uint8_t pad0[8];
    uint32_t field;
    bool Reset();
};

#pragma code_seg(".text$0076AAA0")
bool cThing_0076AAA0::Reset()
{
    field = 0;
    return true;
}
#pragma code_seg()
