// flags: o1
#include "gzcom.h"

struct cMapP
{
    uint32_t* Index(void*); // 0x96a7b0
};

struct cOwner
{
    uint8_t pad0[0x198];
    cMapP map;
    void Set(uint32_t a, uint32_t b);
};

#pragma code_seg(".text$009DC56D")
void cOwner::Set(uint32_t a, uint32_t b)
{
    uint32_t* p = map.Index(&a);
    *p = b;
}
#pragma code_seg()
