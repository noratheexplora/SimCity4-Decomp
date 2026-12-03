#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown05_004E2AA0 : Fill<8> { virtual void Unknown05_004E2AA0() = 0; }; // slot 9 (0x24)

extern cIUnknown05_004E2AA0 *gUnknown05;

#pragma code_seg(".text$004E2AA0")
void Unknown05_004E2AA0()
{
    gUnknown05->Unknown05_004E2AA0();
}
#pragma code_seg()
