#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>); };
template <> struct Fill<0> { virtual void f(Idx<0>); };

struct Target_004A4510 : Fill<12> { virtual void g(); };   // slot 13 (0x34)

struct Owner_004A4510
{
    uint8_t pad0[0xc];
    Target_004A4510 t;
    void h();
};

#pragma code_seg(".text$004A4510")
void Owner_004A4510::h()
{
    t.g();
}
#pragma code_seg()
