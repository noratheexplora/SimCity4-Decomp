// flags: o1
#include "gzcom.h"

struct cChunkPool
{
    void Alloc(uint32_t); // FUN_0090d494
};

struct cChunkPoolP
{
    uint8_t pad0[0x24];
    cChunkPool *pool;

    void Alloc(uint32_t);
};

#pragma code_seg(".text$0090D8C2")
void cChunkPoolP::Alloc(uint32_t)
{
    pool->Alloc(0xe);
}
#pragma code_seg()
