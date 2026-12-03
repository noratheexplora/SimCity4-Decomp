#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown44_006457B0 : Fill<43> { virtual void Call44() = 0; };

struct cOwner_006457B0
{
    uint8_t pad0[0x14];
    cIUnknown44_006457B0 *delegate;

    void Func();
};

#pragma code_seg(".text$006457B0")
void cOwner_006457B0::Func()
{
    delegate->Call44();
}
#pragma code_seg()
