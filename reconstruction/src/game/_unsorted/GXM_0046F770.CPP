#include "gzcom.h"

struct cThing_0046F770
{
    uint8_t pad0[4];
    uint8_t flag;

    bool ClearFlag();
};

#pragma code_seg(".text$0046F770")
bool cThing_0046F770::ClearFlag()
{
    if (flag)
        flag = 0;

    return true;
}
#pragma code_seg()
