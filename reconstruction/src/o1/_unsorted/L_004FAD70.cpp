// flags: o1
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing_004FAD70 : Fill<30>
{
    virtual uint32_t Do(uint32_t v) = 0; // slot 31 (0x7c)
    uint32_t Wrapper();
};

#pragma code_seg(".text$004FAD70")
uint32_t cThing_004FAD70::Wrapper()
{
    return Do(0x8000000);
}
#pragma code_seg()
