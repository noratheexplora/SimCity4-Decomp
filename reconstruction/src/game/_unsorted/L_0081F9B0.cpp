#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIInterface_0081F9B0 : Fill<6>
{
    virtual uint32_t Call(uint32_t*) = 0; // slot 7 (0x1c)
};

struct cOwner_0081F9B0 : cIInterface_0081F9B0
{
    uint32_t Forward();
};

#pragma code_seg(".text$0081F9B0")
uint32_t cOwner_0081F9B0::Forward()
{
    return Call(reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x12));
}
#pragma code_seg()
