#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_007C22D0
{
    void FUN_007ce080(); // 0x7ce080
};

struct cOwner_007C22D0
{
    uint8_t pad0[0x8c];
    cTarget_007C22D0 *target;

    void FUN_007c22d0();
};

#pragma code_seg(".text$007C22D0")
void cOwner_007C22D0::FUN_007c22d0()
{
    target->FUN_007ce080();
}
#pragma code_seg()
