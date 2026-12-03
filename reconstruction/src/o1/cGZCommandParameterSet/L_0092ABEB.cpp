// flags: o1
#include "gzcom.h"

struct cSub {
    uint32_t Get(uint32_t& a); // FUN_0092ab69
};

struct cUnknown {
    uint32_t Get(uint32_t a); // FUN_009161db
};

struct cOwner {
    uint8_t pad0[8];
    cSub sub;
    uint32_t Func(uint32_t a, uint32_t b);
};

#pragma code_seg(".text$0092ABEB")
uint32_t cOwner::Func(uint32_t a, uint32_t b)
{
    uint32_t r = sub.Get(a);
    return ((cUnknown*)r)->Get(b);
}
#pragma code_seg()
