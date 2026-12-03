// flags: o1
#include "gzcom.h"

struct cFoo
{
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint32_t d;

    void Add(const uint32_t* p);
};

#pragma code_seg(".text$009CFED9")
void cFoo::Add(const uint32_t* p)
{
    uint32_t y = p[1];
    uint32_t x = p[0];

    a += x;
    c += x;
    b += y;
    d += y;
}
#pragma code_seg()
