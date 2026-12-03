#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIThing_006BD740 : Fill<6> { virtual void Call() = 0; };

struct cOwner_006BD740
{
    uint8_t pad0[0x28];
    cIThing_006BD740 *thing;
    void Foo();
};

#pragma code_seg(".text$006BD740")
void cOwner_006BD740::Foo()
{
    return thing->Call();
}
#pragma code_seg()
