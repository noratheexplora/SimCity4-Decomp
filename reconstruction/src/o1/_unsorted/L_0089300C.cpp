// flags: o1
#include "gzcom.h"

extern "C" __declspec(dllimport) uint32_t __stdcall GetCurrentThread(); // [0xa802e8]
extern "C" __declspec(dllimport) void __stdcall SetThreadPriority(uint32_t, uint32_t); // [0xa80128]

uint32_t FUN_00893021();

#pragma code_seg(".text$0089300C")
uint32_t FUN_0089300C()
{
    SetThreadPriority(GetCurrentThread(), 0);
    return (uint32_t)&FUN_00893021;
}
#pragma code_seg()
