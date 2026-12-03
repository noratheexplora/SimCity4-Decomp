#include "gzcom.h"

struct cBase_007E4FF0 { void FUN_00678ab0(); };  // 0x678ab0

struct cDerived_007E4FF0
{
    void h();
};

#pragma code_seg(".text$007E4FF0")
void cDerived_007E4FF0::h()
{
    ((cBase_007E4FF0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x68))->FUN_00678ab0();
}
#pragma code_seg()
