#include "gzcom.h"

struct cThing_005EFAB0
{
    virtual void FUN_005efab0();
};

struct cTarget_005EFAB0
{
    void FUN_00801e10();
};

#pragma code_seg(".text$005EFAB0")
void cThing_005EFAB0::FUN_005efab0()
{
    char *p = (char *)this;
    p -= *(uint32_t *)(p - 4);
    p -= 0x3c;
    ((cTarget_005EFAB0 *)p)->FUN_00801e10();
}
#pragma code_seg()
