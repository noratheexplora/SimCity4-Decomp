#include "gzcom.h"

struct cFUN_00801700_007FB570 { void FUN_00801700(); };

struct cFUN_007FB570
{
    void FUN_007FB570();
};

#pragma code_seg(".text$007FB570")
void cFUN_007FB570::FUN_007FB570()
{
    char *p = (char *)this;
    p -= *(size_t *)(p - 4);
    p -= 0x24;
    ((cFUN_00801700_007FB570 *)p)->FUN_00801700();
}
#pragma code_seg()
