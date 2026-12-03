//@@block 004BF9E0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
void __cdecl FUN_0090cf63_004BF9E0(void *p);
struct Ref4_004BF9E0 { virtual void v0_004BF9E0(); virtual void v1_004BF9E0(); virtual void Release(); };
struct RP4_004BF9E0 { Ref4_004BF9E0 *p; ~RP4_004BF9E0() { if (p) p->Release(); } };
struct Tex4_004BF9E0 { void Release(); };
struct TP4_004BF9E0 { Tex4_004BF9E0 *p; ~TP4_004BF9E0() { if (p) p->Release(); } };
struct M4_004BF9E0 { char d[0xc]; ~M4_004BF9E0(); };
struct G4_004BF9E0 { int d; ~G4_004BF9E0(); };
struct H4_004BF9E0 {
    int h;
    char *b, *e, *c;
    int n, x;
    void Clear();
    ~H4_004BF9E0() { Clear(); if (b) FUN_0090cf63_004BF9E0(b); }
};
struct P0_4_004BF9E0 { virtual void a0_004BF9E0(); char pad[0x24]; };
struct P1_4_004BF9E0 { virtual void a1_004BF9E0(); char pad[0x28]; };
struct B4_004BF9E0 : P0_4_004BF9E0, P1_4_004BF9E0 { ~B4_004BF9E0(); };
struct C4_004BF9E0 : B4_004BF9E0 {
    H4_004BF9E0 h54;
    std::vector<int> v6c;
    char p78[0x20];
    cRZString s98;
    G4_004BF9E0 gac;
    cRZString sb0;
    cRZString sc4;
    RP4_004BF9E0 rd8, rdc, re0, re4;
    M4_004BF9E0 me8, mf4;
    TP4_004BF9E0 t100;
    char p104[0x40];
    std::vector<int> v144;
    virtual void a0_004BF9E0();
    virtual void a1_004BF9E0();
    ~C4_004BF9E0();
};
#pragma code_seg(".text$004BF9E0")
C4_004BF9E0::~C4_004BF9E0()
{
}
#pragma code_seg()


