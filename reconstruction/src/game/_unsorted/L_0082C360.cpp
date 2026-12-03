#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIView_0082C360 : Fill<11> { virtual void Call() = 0; }; // slot 12 (0x30)

struct cOwner_0082C360
{
    uint8_t pad0[0x28];
    cIView_0082C360 *obj; // +0x28

    void Forward();
};

#pragma code_seg(".text$0082C360")
void cOwner_0082C360::Forward()
{
    return obj->Call();
}
#pragma code_seg()
