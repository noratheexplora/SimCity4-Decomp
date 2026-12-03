#include "gzcom.h"

struct cTarget_005EFA30
{
    void FUN_00801890(); // 0x801890
};

struct cThing_005EFA30
{
    void Thunk();
};

#pragma code_seg(".text$005EFA30")
void cThing_005EFA30::Thunk()
{
    char* p = (char*)this;
    p -= *(uint32_t*)(p - 4);
    p -= 0x3c;
    ((cTarget_005EFA30*)p)->FUN_00801890();
}
#pragma code_seg()
