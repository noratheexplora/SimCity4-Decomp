// flags: o1
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_0082C6B0 : Fill<18> { virtual void Call() = 0; }; // slot 19 (0x4c)

struct cOwner_0082C6B0
{
    uint8_t pad0[0x28];
    cTarget_0082C6B0 *target; // +0x28

    void Forward();
};

#pragma code_seg(".text$0082C6B0")
void cOwner_0082C6B0::Forward()
{
    target->Call();
}
#pragma code_seg()
