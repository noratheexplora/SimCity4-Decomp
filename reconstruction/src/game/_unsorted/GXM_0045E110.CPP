#include "gzcom.h"

struct cObjD_0045E110
{
    uint8_t pad0[8];
    bool flag;

    bool SetFlag();
};

#pragma code_seg(".text$0045E110")
bool cObjD_0045E110::SetFlag()
{
    if (!flag)
        flag = true;
    return true;
}
#pragma code_seg()
