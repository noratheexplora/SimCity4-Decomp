#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIView : Fill<30>
{
    virtual void Draw(uint32_t a) = 0; // slot 31 (0x7c)
    void Wrapper();
};

#pragma code_seg(".text$004FADA0")
void cIView::Wrapper()
{
    Draw(4);
}
#pragma code_seg()
