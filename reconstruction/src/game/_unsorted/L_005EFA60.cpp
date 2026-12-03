#include "gzcom.h"

struct cBase_005EFA60
{
    void f(); // 0x801dc0
};

struct cDerived_005EFA60
{
    void f();
};

#pragma code_seg(".text$005EFA60")
void cDerived_005EFA60::f()
{
    ((cBase_005EFA60 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x3c))->f();
}
#pragma code_seg()
