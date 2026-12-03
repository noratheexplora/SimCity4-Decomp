#include "gzcom.h"

struct cTarget_007E4F80
{
    void FUN_00676000();
};

struct cThis_007E4F80
{
    void FUN_007E4F80();
};

#pragma code_seg(".text$007E4F80")
void cThis_007E4F80::FUN_007E4F80()
{
    char *p = (char *)this;
    p -= *(uint32_t *)(p - 4);
    p -= 0x68;
    ((cTarget_007E4F80 *)p)->FUN_00676000();
}
#pragma code_seg()
