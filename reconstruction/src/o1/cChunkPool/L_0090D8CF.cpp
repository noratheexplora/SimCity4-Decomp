// flags: o1
#include "gzcom.h"

struct cThing
{
    void FUN_0090d5db(uint32_t, uint32_t); // 0x90d5db
};

struct cChunkPool
{
    uint8_t pad0[0x24];
    cThing *thing;

    void Free(uint32_t a, uint32_t b);
};

#pragma code_seg(".text$0090D8CF")
void cChunkPool::Free(uint32_t a, uint32_t b)
{
    thing->FUN_0090d5db(b, 0xe);
}
#pragma code_seg()
