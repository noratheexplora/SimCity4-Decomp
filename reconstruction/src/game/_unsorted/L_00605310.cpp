#include "gzcom.h"

struct cTarget_00605310;

struct cThunk_00605310
{
    uint32_t AddRef();
};

struct cTarget_00605310
{
    uint32_t AddRef(); // 0x61b3a0
};

#pragma code_seg(".text$00605310")
uint32_t cThunk_00605310::AddRef()
{
    return ((cTarget_00605310 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x70))->AddRef();
}
#pragma code_seg()
