#include "gzcom.h"

struct cThing_0045FCC0
{
    uint8_t pad0[8];
    uint8_t field;
    bool Clear();
};

#pragma code_seg(".text$0045FCC0")
bool cThing_0045FCC0::Clear()
{
    if (field)
        field = 0;
    return true;
}
#pragma code_seg()
