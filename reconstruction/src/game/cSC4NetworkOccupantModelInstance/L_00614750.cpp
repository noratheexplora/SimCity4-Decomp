#include "gzcom.h"

struct cTarget_00614750
{
    void FUN_00801b50(); // 0x00801B50
};

struct cSource_00614750
{
    void FUN_00614750();
};

#pragma code_seg(".text$00614750")
void cSource_00614750::FUN_00614750()
{
    ((cTarget_00614750 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x40))->FUN_00801b50();
}
#pragma code_seg()
