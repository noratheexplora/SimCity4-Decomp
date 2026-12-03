#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_0068BAB0 : Fill<6>
{
    virtual uint32_t Func() = 0; // slot 7 (offset 0x1c)
};

struct cOwner_0068BAB0
{
    uint8_t pad0[0x40];
    cTarget_0068BAB0 *target; // +0x40
    uint32_t Forward();
};

#pragma code_seg(".text$0068BAB0")
uint32_t cOwner_0068BAB0::Forward()
{
    return target->Func();
}
#pragma code_seg()
