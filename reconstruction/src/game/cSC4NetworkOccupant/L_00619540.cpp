#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIObject_00619540 : Fill<10>
{
    virtual void Do(uint32_t) = 0; // slot 11 (0x2c)
    void Wrapper();
};

#pragma code_seg(".text$00619540")
void cIObject_00619540::Wrapper()
{
    this->Do(0x8000);
}
#pragma code_seg()
