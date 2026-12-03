#include "gzcom.h"

struct cThing_0053C940
{
    uint8_t pad0[0xc];
    uint8_t flag;

    void ClearFlag();
};

#pragma code_seg(".text$0053C940")
void cThing_0053C940::ClearFlag()
{
    if (flag)
        flag = 0;
}
#pragma code_seg()
