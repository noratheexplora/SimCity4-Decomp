#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown : Fill<30> { virtual void Do(int) = 0; };

struct cThing : cIUnknown
{
    void Foo();
};

#pragma code_seg(".text$004FAD90")
void cThing::Foo()
{
    this->Do(2);
}
#pragma code_seg()
