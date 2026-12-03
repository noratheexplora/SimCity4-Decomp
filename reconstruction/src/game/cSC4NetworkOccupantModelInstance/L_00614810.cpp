#include "gzcom.h"

extern "C" void __fastcall FUN_00801f40(char* p); // 0x801f40

#pragma code_seg(".text$00614810")
void __fastcall FUN_00614810(char* p)
{
    p -= *(int*)(p - 4);
    p -= 0x40;
    FUN_00801f40(p);
}
#pragma code_seg()
