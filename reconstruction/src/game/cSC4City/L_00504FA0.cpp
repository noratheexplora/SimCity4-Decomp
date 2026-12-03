#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing_00504FA0 : Fill<30>
{
    virtual void Do(uint32_t) = 0; // slot 31 (0x7c)
    void Call();
};

#pragma code_seg(".text$00504FA0")
void cThing_00504FA0::Call()
{
    Do(8);
}
#pragma code_seg()
