#include "gzcom.h"
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing : Fill<30>
{
    virtual uint32_t f(uint32_t) = 0; // slot 31 (0x7c)
    uint32_t g();
};

#pragma code_seg(".text$004FADB0")
uint32_t cThing::g()
{
    return f(0x40);
}
#pragma code_seg()
