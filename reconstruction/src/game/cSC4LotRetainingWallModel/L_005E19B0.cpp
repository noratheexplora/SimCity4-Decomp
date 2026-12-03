#include "gzcom.h"

struct cTarget_005E19B0
{
    void FUN_008018b0(); // 0x8018b0
};

struct cThis_005E19B0
{
    void FUN_005e19b0();
};

#pragma code_seg(".text$005E19B0")
void cThis_005E19B0::FUN_005e19b0()
{
    ((cTarget_005E19B0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x78))->FUN_008018b0();
}
#pragma code_seg()
