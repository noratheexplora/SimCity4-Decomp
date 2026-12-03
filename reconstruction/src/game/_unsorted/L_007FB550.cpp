#include "gzcom.h"

struct cBase_007FB550
{
    void FUN_00801b40(); // 0x801b40
};

struct cDerived_007FB550
{
    void FUN_007FB550();
};

#pragma code_seg(".text$007FB550")
void cDerived_007FB550::FUN_007FB550()
{
    char* p = (char*)this;
    p -= *(uint32_t*)(p - 4);
    p -= 0x24;
    ((cBase_007FB550*)p)->FUN_00801b40();
}
#pragma code_seg()
