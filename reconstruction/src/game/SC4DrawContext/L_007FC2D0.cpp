#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIObject_007FC2D0 : Fill<2> { virtual uint32_t Get() = 0; };

struct cOwner_007FC2D0
{
    uint8_t pad0[0x30];
    cIObject_007FC2D0 *obj;
    uint32_t Get();
};

#pragma code_seg(".text$007FC2D0")
uint32_t cOwner_007FC2D0::Get()
{
    return obj->Get();
}
#pragma code_seg()
