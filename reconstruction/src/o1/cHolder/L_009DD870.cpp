// flags: o1
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cHolder
{
    cIGZUnknown *obj;   // +0x00
    void Forward();
};

#pragma code_seg(".text$009DD870")
void cHolder::Forward()
{
    obj->Release();
}
#pragma code_seg()
