#include <vector>
#include <string>
#include "cRZString.h"
//@@block 00440BE0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_00440BE0 { T v; W_prmw_00440BE0() {} W_prmw_00440BE0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00440BE0 &operator=(T x) { v = x; return *this; } };
struct IStr_00440BE0 { V4 V1 virtual char* cstr(); };
struct LS_00440BE0 { V4 V4 V1 V1 V1 virtual void pop(int); V16 V4 V1 virtual void run(char*); V4 virtual void s38(int); V16 V16 V1 virtual char s72(int); };
uint FUN_0090fcef_00440BE0(const char*);
void FUN_005fce90_00440BE0(LS_00440BE0*, std::vector<cRZString>*, int);
struct T20_00440BE0 { int a; std::string s; int b; T20_00440BE0() {} };
struct UV_00440BE0 : std::vector<unsigned> { void FUN_00645ca0(unsigned*, unsigned*); };
struct TS_00440BE0_00440BE0 {
    char p0[0x80]; char x80; char p81[3]; LS_00440BE0* x84; char p88[0x18]; int xa0; char pa4[0x3c]; UV_00440BE0 xe0; uint xec;
    unsigned char FUN_00440be0(IStr_00440BE0* s);
};
#pragma code_seg(".text$00440BE0")
unsigned char TS_00440BE0_00440BE0::FUN_00440be0(IStr_00440BE0* s)
{
    T20_00440BE0 tmp;
    if (x80)
    {
        x84->run(s->cstr());
        x84->s38(-2);
        if (!x84->s72(-1))
        {
            x84->pop(1);
            x80 = 0;
            return 0;
        }
        std::vector<cRZString> v;
        FUN_005fce90_00440BE0(x84, &v, -1);
        for (unsigned i = 0; i < v.size(); i++)
        {
            unsigned id = FUN_0090fcef_00440BE0(v[i].ToChar());
            xe0.push_back(id);
        }
        x84->pop(1);
        if (xec && xa0 == 4)
            xe0.FUN_00645ca0(xe0.begin(), &xec);
        return 1;
    }
    return 0;
}
#pragma code_seg()
