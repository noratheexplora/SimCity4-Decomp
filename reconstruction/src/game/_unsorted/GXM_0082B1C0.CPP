#include "gzcom.h"

template <int N> struct Idx_0082B1C0 {};
template <int N> struct Fill_0082B1C0 : Fill_0082B1C0<N - 1> { virtual void f(Idx_0082B1C0<N>) = 0; };
template <> struct Fill_0082B1C0<0> { virtual void f(Idx_0082B1C0<0>) = 0; };

struct cOwner_0082B1C0 : Fill_0082B1C0<11>
{
    virtual uint32_t* Get() = 0; // slot 12 (0x30)
    uint32_t Calc();
};

#pragma code_seg(".text$0082B1C0")
uint32_t cOwner_0082B1C0::Calc()
{
    uint32_t* p = Get();
    uint32_t v = p[2];
    return v - p[0];
}
#pragma code_seg()
