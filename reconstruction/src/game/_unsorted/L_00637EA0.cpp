#include "gzcom.h"
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };
struct cIView_00637EA0 : Fill<4> { virtual void Call() = 0; };
struct cOwner_00637EA0
{
    uint8_t pad0[0xc];
    cIView_00637EA0 *target;
    void Func();
};
#pragma code_seg(".text$00637EA0")
void cOwner_00637EA0::Func()
{
    target->Call();
}
#pragma code_seg()
