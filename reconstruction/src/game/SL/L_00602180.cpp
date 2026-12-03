#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

class cSC4EffectsMgr_00602180 : Fill<5>
{
public:
    virtual void Update() = 0; // slot 6, offset 0x18
};

extern cSC4EffectsMgr_00602180 *gEffectsMgr;

#pragma code_seg(".text$00602180")
void UpdateEffectsMgr_00602180()
{
    gEffectsMgr->Update();
}
#pragma code_seg()
