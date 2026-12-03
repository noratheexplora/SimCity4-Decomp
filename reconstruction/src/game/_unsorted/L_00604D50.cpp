#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing_00604D50 : Fill<7>
{
    virtual void g(uint32_t) = 0; // slot 8 (0x20)
    void h();
};

#pragma code_seg(".text$00604D50")
void cThing_00604D50::h()
{
    g(0x400000);
}
#pragma code_seg()
