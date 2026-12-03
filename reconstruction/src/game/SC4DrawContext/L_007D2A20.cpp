#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIForward_007D2A20 : Fill<32> { virtual uint32_t Forward() = 0; };

struct cOwner_007D2A20
{
    uint8_t pad0[0x30];
    cIForward_007D2A20 *target;
    uint32_t Forward();
};

#pragma code_seg(".text$007D2A20")
uint32_t cOwner_007D2A20::Forward()
{
    return target->Forward();
}
#pragma code_seg()
