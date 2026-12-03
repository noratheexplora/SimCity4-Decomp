#include "gzcom.h"

struct cTarget_005E19F0
{
    void FUN_008018e0(); // 0x8018e0
};

struct cSource_005E19F0
{
    void FUN_005e19f0();
};

#pragma code_seg(".text$005E19F0")
void cSource_005E19F0::FUN_005e19f0()
{
    reinterpret_cast<cTarget_005E19F0 *>(
        (char *)this - *(uint32_t *)((char *)this - 4) - 0x78
    )->FUN_008018e0();
}
#pragma code_seg()
