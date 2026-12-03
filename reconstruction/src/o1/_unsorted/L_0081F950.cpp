// flags: o1
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown_0081F950 : Fill<19>
{
    virtual uint32_t Query(uint32_t) = 0; // slot 20 (0x50)
};

struct cOwner_0081F950 : cIUnknown_0081F950
{
    uint32_t Forward();
};

#pragma code_seg(".text$0081F950")
uint32_t cOwner_0081F950::Forward()
{
    return Query(0x37);
}
#pragma code_seg()
