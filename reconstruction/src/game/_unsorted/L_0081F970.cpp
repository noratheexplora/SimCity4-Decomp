#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing_0081F970 : Fill<19>
{
    virtual uint32_t Set(uint32_t v) = 0; // slot 20 (0x50)
    uint32_t Update();
};

#pragma code_seg(".text$0081F970")
uint32_t cThing_0081F970::Update()
{
    return Set(0);
}
#pragma code_seg()
