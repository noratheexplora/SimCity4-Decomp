#include "gzcom.h"

struct Y_00614760 { void FUN_00801700(); }; // 0x801700
struct X_00614760 { void FUN_00614760(); };

#pragma code_seg(".text$00614760")
void X_00614760::FUN_00614760()
{
    char *p = (char *)this;
    p -= *(int32_t *)(p - 4);
    p -= 0x40;
    ((Y_00614760 *)p)->FUN_00801700();
}
#pragma code_seg()
