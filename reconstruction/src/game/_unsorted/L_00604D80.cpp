#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown_00604D80 : Fill<7> { virtual void Query(uint32_t id) = 0; }; // slot 8 (0x20)

struct cThing_00604D80 : cIUnknown_00604D80
{
    void DoQuery();
};

#pragma code_seg(".text$00604D80")
void cThing_00604D80::DoQuery()
{
    Query(0x10000000);
}
#pragma code_seg()
