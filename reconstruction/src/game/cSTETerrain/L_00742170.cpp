#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown_00742170 : Fill<95> { virtual void Call96() = 0; }; // slot 96 (0x180)

struct cOwner_00742170 : cIUnknown_00742170
{
    void f();
};

#pragma code_seg(".text$00742170")
void cOwner_00742170::f()
{
    Call96();
}
#pragma code_seg()
