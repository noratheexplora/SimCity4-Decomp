#include "gzcom.h"

struct cTarget_005EFAA0 { void FUN_008018f0(); }; // 0x8018f0

struct cOwner_005EFAA0
{
    void Release();
};

#pragma code_seg(".text$005EFAA0")
void cOwner_005EFAA0::Release()
{
    cTarget_005EFAA0 *t = (cTarget_005EFAA0 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x3c);
    t->FUN_008018f0();
}
#pragma code_seg()
