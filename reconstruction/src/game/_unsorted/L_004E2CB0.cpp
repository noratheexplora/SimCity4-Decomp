#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown_004E2CB0 : Fill<12> { virtual void Draw() = 0; }; // slot 13 (0x34)

struct cClass8B817C32_A93FAC_004E2CB0
{
    void Unknown05();
};

#pragma code_seg(".text$004E2CB0")
void cClass8B817C32_A93FAC_004E2CB0::Unknown05()
{
    cIUnknown_004E2CB0 *obj = *reinterpret_cast<cIUnknown_004E2CB0 **>(0xb43d44);
    obj->Draw();
}
#pragma code_seg()
