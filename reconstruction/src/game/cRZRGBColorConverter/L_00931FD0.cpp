#include "gzcom.h"

struct cFoo
{
    uint32_t inner(uint32_t a, uint32_t b); // 0x9313B0
    uint32_t outer(uint32_t a, uint32_t b);
};

#pragma code_seg(".text$00931FD0")
uint32_t cFoo::outer(uint32_t a, uint32_t b)
{
    inner(a, b);
    return (uint32_t)this;
}
#pragma code_seg()
