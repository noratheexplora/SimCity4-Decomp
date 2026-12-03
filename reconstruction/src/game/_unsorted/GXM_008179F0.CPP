#include "gzcom.h"

struct cThing_008179F0
{
    uint8_t pad0[4];
    uint8_t flag;

    bool f();
};

#pragma code_seg(".text$008179F0")
bool cThing_008179F0::f()
{
    bool result = true;

    if (flag == 0)
        flag = result;

    return result;
}
#pragma code_seg()
