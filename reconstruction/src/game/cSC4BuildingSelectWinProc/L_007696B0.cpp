#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_007696B0 : Fill<69>
{
    virtual void Call70() = 0;
};

struct cOwner_007696B0 : Fill<69>
{
    virtual void Call70();

    uint8_t pad0[8];
    cTarget_007696B0 *target;
};

#pragma code_seg(".text$007696B0")
void cOwner_007696B0::Call70()
{
    target->Call70();
}
#pragma code_seg()
