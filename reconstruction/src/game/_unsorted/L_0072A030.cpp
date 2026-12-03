#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown_0072A030 : Fill<33> { virtual void Call() = 0; }; // slot 34 (0x88)

struct cOwner_0072A030
{
    uint8_t pad0[0x34];
    cIUnknown_0072A030 *obj; // +0x34

    void Forward();
};

#pragma code_seg(".text$0072A030")
void cOwner_0072A030::Forward()
{
    obj->Call();
}
#pragma code_seg()
