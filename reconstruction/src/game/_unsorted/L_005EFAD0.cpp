#include "gzcom.h"

struct cGfxDriverDD_005EFAD0
{
    void f19(); // 0x004E13E0
};

struct cThunkOwner_005EFAD0
{
    void f19();
};

#pragma code_seg(".text$005EFAD0")
void cThunkOwner_005EFAD0::f19()
{
    ((cGfxDriverDD_005EFAD0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x3c))->f19();
}
#pragma code_seg()
