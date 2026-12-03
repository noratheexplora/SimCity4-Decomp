#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing : Fill<30>
{
    virtual void Method(uint32_t) = 0; // slot 31 (0x7c)
    void Call();
};

#pragma code_seg(".text$004FAD80")
void cThing::Call()
{
    Method(1);
}
#pragma code_seg()
