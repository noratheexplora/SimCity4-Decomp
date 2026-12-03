//@@block 004DFA40
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <list>
struct __declspec(novtable) IA4DF_004DFA40 { virtual void a0_004DFA40() = 0; };
struct B4DF_004DFA40 { B4DF_004DFA40() {} virtual void b0_004DFA40(); };
struct CS4DF_004DFA40 { CS4DF_004DFA40(); char d[8]; };
struct Th4DF_004DFA40 { Th4DF_004DFA40(); char d[8]; };
struct Sig4DF_004DFA40 { Sig4DF_004DFA40(int); char d[8]; };
struct E4DF_004DFA40 { char d[0x58]; };
struct App4DF_004DFA40 : IA4DF_004DFA40, B4DF_004DFA40 {
    App4DF_004DFA40();
    virtual void a0_004DFA40();
    virtual void b0_004DFA40();
    int rc;
    CS4DF_004DFA40 cs;
    bool m14_004DFA40;
    int m18_004DFA40;
    int m1c_004DFA40;
    bool m20_004DFA40;
    int m24_004DFA40;
    bool m28_004DFA40;
    cRZString s2c;
    std::list<E4DF_004DFA40> l40;
    bool m44_004DFA40;
    cRZString s48;
    cRZString s5c;
    int m70_004DFA40;
    Th4DF_004DFA40 th;
    Sig4DF_004DFA40 sig;
    bool m84_004DFA40;
    bool m85_004DFA40;
};
#pragma code_seg(".text$004DFA40")
App4DF_004DFA40::App4DF_004DFA40()
    : rc(0), m14_004DFA40(false), m18_004DFA40(50), m1c_004DFA40(50), m20_004DFA40(false), m24_004DFA40(0), m28_004DFA40(false),
      m44_004DFA40(false), m70_004DFA40(0), sig(0), m84_004DFA40(false), m85_004DFA40(false)
{
}
#pragma code_seg()



