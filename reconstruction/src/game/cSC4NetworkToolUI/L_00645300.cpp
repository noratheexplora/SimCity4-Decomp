#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cChild_00645300 : Fill<44> { virtual void Method() = 0; };

struct cOwner_00645300
{
    uint8_t pad0[0x14];
    cChild_00645300 *child;
    void Func();
};

#pragma code_seg(".text$00645300")
void cOwner_00645300::Func()
{
    child->Method();
}
#pragma code_seg()
