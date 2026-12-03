#include "gzcom.h"

struct cBase_007FB560
{
    void f();
};

struct cDerived_007FB560 : cBase_007FB560
{
    void f();
};

#pragma code_seg(".text$007FB560")
void cDerived_007FB560::f()
{
    ((cBase_007FB560 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x24))->f();
}
#pragma code_seg()
