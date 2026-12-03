//@@block 00680D90
#include "cRZString.h"
struct G0D9E { cRZString a; cRZString b; int c; };
#pragma code_seg(".text$00680D90")
void __cdecl FUN_00680d90(G0D9E *first, G0D9E *last)
{
    for (; first != last; ++first)
        first->~G0D9E();
}
#pragma code_seg()



