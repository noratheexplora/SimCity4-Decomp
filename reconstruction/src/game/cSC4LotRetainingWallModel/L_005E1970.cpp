#include "gzcom.h"

struct cFun_00801850_005E1970 {
    void FUN_00801850(); // 0x801850
};

struct cFun_005E1970 {
    void FUN_005E1970(); // 0x5E1970
};

#pragma code_seg(".text$005E1970")
void cFun_005E1970::FUN_005E1970()
{
    cFun_00801850_005E1970 *p = (cFun_00801850_005E1970 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x78);
    p->FUN_00801850();
}
#pragma code_seg()
