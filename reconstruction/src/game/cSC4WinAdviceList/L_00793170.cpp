#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIObject_00793170 : Fill<8> { virtual void Draw() = 0; }; // slot 9 (0x24)

struct cOwner_00793170
{
    cIObject_00793170 *obj; // +0x04
    virtual void Forward();
};

#pragma code_seg(".text$00793170")
void cOwner_00793170::Forward()
{
    obj->Draw();
}
#pragma code_seg()
