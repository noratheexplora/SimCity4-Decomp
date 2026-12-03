#include "gzcom.h"

struct cTarget_005E1990
{
    void FUN_00801890(); // 0x801890
};

struct cSource_005E1990
{
    void FUN_005E1990();
};

#pragma code_seg(".text$005E1990")
void cSource_005E1990::FUN_005E1990()
{
    reinterpret_cast<cTarget_005E1990 *>(
        (char *)this - *(uint32_t *)((char *)this - 4) - 0x78
    )->FUN_00801890();
}
#pragma code_seg()
