#include "gzcom.h"

struct cThing_005E1A00 { void Func(int a, int b); }; // 0x8018f0

struct cDerived_005E1A00
{
    void Draw(int a, int b);
};

#pragma code_seg(".text$005E1A00")
void cDerived_005E1A00::Draw(int a, int b)
{
    ((cThing_005E1A00 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x78))->Func(a, b);
}
#pragma code_seg()
