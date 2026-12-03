#include "gzcom.h"

template <int N> struct Idx_0043F440 {};
template <int N> struct Fill_0043F440 : Fill_0043F440<N - 1> { virtual void f(Idx_0043F440<N>) = 0; };
template <> struct Fill_0043F440<0> { virtual void f(Idx_0043F440<0>) = 0; };

struct cIObject_0043F440 : Fill_0043F440<6> { virtual void Call() = 0; }; // slot 7 (0x1c)

struct cOwner_0043F440
{
    uint8_t pad0[0x40];
    cIObject_0043F440 *obj;
    void Func();
};

#pragma code_seg(".text$0043F440")
void cOwner_0043F440::Func()
{
    cIObject_0043F440 *o = obj;
    if (o)
        o->Call();
}
#pragma code_seg()
