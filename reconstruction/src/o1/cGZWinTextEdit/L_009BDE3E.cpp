// flags: o1
#include "gzcom.h"

extern "C" uint32_t _RZSTLAlloc(uint32_t); // 0x90cf54

#pragma code_seg(".text$009BDE3E")
uint32_t __stdcall FUN_009bde3e(uint32_t a)
{
    uint32_t result;
    if (a)
        result = _RZSTLAlloc(a * 0x3c);
    else
        result = 0;
    return result;
}
#pragma code_seg()
