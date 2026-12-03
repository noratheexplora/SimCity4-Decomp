// flags: o1
#include "gzcom.h"

struct cPair
{
    uint8_t pad0[0x3c];
    void Destroy(uint32_t flag); // 0x9be9af
};

#pragma code_seg(".text$009BEA0D")
void __cdecl _destroy_aux(cPair *first, cPair *last)
{
    while (first != last)
    {
        first->Destroy(0);
        first = (cPair *)((char *)first + 0x3c);
    }
}
#pragma code_seg()
