#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cITarget_007696C0 : Fill<70> { virtual void f() = 0; }; // slot 71 (0x11c)

struct cOwner_007696C0
{
    uint8_t pad0[0xc];
    cITarget_007696C0 *target; // +0xc
    void func();
};

#pragma code_seg(".text$007696C0")
void cOwner_007696C0::func()
{
    return target->f();
}
#pragma code_seg()
