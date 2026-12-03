// flags: o1
#include "gzcom.h"

struct cStringBase
{
    uint32_t size;
    uint32_t capacity;
    uint32_t ptr;
    void _M_allocate_block(uint32_t n); // 0x79c7c0
    cStringBase(uint32_t a, uint32_t b);
};

#pragma code_seg(".text$00922EB2")
cStringBase::cStringBase(uint32_t a, uint32_t b)
{
    size = 0;
    capacity = 0;
    ptr = 0;
    _M_allocate_block(b);
}
#pragma code_seg()
