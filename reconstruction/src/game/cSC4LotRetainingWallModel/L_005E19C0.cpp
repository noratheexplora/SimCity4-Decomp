#include "gzcom.h"

struct cTarget_005E19C0
{
    void g();
};

struct cSource_005E19C0
{
    void f();
};

#pragma code_seg(".text$005E19C0")
void cSource_005E19C0::f()
{
    ((cTarget_005E19C0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x78))->g();
}
#pragma code_seg()
