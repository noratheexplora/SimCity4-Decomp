// flags: o1
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIWin : Fill<147>
{
    virtual void V148(uint32_t v) = 0; // slot 148 (0x250)
};

struct cGZWinGrid : Fill<3>
{
    virtual void V4() = 0; // slot 4 (0x10)

    uint8_t win[4]; // +0x4

    void Finalize();
};

#pragma code_seg(".text$009A5CD7")
void cGZWinGrid::Finalize()
{
    this->V4();
    reinterpret_cast<cIWin *>(&win)->V148(1);
}
#pragma code_seg()
