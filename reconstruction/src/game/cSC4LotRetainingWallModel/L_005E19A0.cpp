#include "gzcom.h"

struct cTarget_005E19A0 {
    void FUN_008018a0(); // 0x8018a0
};

struct cThis_005E19A0 {
    void FUN_005e19a0();
};

#pragma code_seg(".text$005E19A0")
void cThis_005E19A0::FUN_005e19a0()
{
    return ((cTarget_005E19A0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x78))->FUN_008018a0();
}
#pragma code_seg()
