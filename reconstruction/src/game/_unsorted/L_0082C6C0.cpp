#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown_0082C6C0 : Fill<19> { virtual void Draw() = 0; }; // slot 20 (0x50)

struct cOwner_0082C6C0
{
    uint8_t pad0[0x28];
    cIUnknown_0082C6C0 *obj; // +0x28
    void Forward();
};

#pragma code_seg(".text$0082C6C0")
void cOwner_0082C6C0::Forward()
{
    obj->Draw();
}
#pragma code_seg()
