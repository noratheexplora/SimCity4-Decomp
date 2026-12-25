//@@block 006E56E0
#include <string.h>
#pragma intrinsic(memset)
extern float DAT_00b49bc4;
#include <list>
#include <vector>
#include <stddef.h>
// The game's allocator for list nodes. allocate() is out of line at 0x413DD0.
template <class T> class GameAlloc56
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef GameAlloc56<U> other; };
    GameAlloc56() {}
    GameAlloc56(const GameAlloc56 &) {}
    template <class U> GameAlloc56(const GameAlloc56<U> &) {}
    T *allocate(size_type n, const void *hint = 0);
    void deallocate(T *p, size_type n);
};
struct Occupant56;
typedef std::list<Occupant56 *, GameAlloc56<Occupant56 *> > List56;
struct Point56 { float x, y; };
struct Curve56 { std::vector<Point56> points; int pad_0x0c; Curve56(); };   // 0x7D0410
struct Pair56 { float a, b; };
struct __declspec(novtable) I0_56 { virtual void s0(); };
struct B4_56 { virtual void m0(); B4_56() {} };
struct B8_56 { virtual void n0(); B8_56() {} };
struct Bc_56 { virtual void z0(); Bc_56() {} };
struct CurveH56 { int id8; Curve56 cdc; CurveH56() : id8(0) {} };
struct PolSim56 : I0_56, B4_56, B8_56, Bc_56 {
    bool b10, b11;
    int i14, i18, i1c, i20, i24, i28, i2c, i30, i34, i38;
    int pad_0x3c;
    int a40[4];
    int a50[4];
    int pad_0x60[2];
    List56 l68, l6c, l70, recyclingCenters;
    bool b78, b79, b7a;
    int i7c, i80, i84, i88, i8c, i90, i94, i98, i9c, ia0, ia4;
    int ia8, iac, ib0, ib4, ib8, ibc, ic0, ic4, ic8, icc, id0, id4;
    CurveH56 hd8; Curve56 cec;
    int recyclingEnabled;
    int pad_0x100[13];
    float recyclingEffect;
    int pad_0x138[2];
    int i140, i144, i148, i14c, i150, i154;
    double d158;
    int i160, i164, i168, i16c, i170, i174, i178, i17c, i180, i184, i188, i18c;
    double d190;
    int i198, i19c, i1a0, i1a4, i1a8, i1ac;
    int pad_0x1b0[2];
    int i1b8;
    int pad_0x1bc;
    int i1c0, i1c4, i1c8, i1cc, i1d0;
    int pad_0x1d4;
    bool b1d8, b1d9, b1da;
    int i1dc, i1e0, i1e4, i1e8, i1ec, i1f0, i1f4, i1f8, i1fc, i200, i204;
    int pad_0x208;
    bool b20c;
    Pair56 p210, p218, p220;
    int i228;
    PolSim56();
    virtual void s0(); virtual void m0(); virtual void n0(); virtual void z0();
};
#pragma code_seg(".text$006E56E0")
PolSim56::PolSim56()
    : b10(false), b11(false),
      i14(0), i18(0), i1c(0), i20(0), i24(0), i28(0), i2c(0), i30(0), i34(0), i38(0),
      b78(true), b79(true), b7a(true),
      i7c(0), i80(0), i84(0), i88(0), i8c(0), i90(0), i94(0), i98(0), i9c(0), ia0(0), ia4(1),
      ia8(0), iac(0), ib0(0), ib4(0), ib8(0), ibc(0), ic0(0), ic4(0), ic8(0), icc(0), id0(0), id4(0),
      recyclingEnabled(0),
      recyclingEffect(DAT_00b49bc4),
      i140(0), i144(0), i148(0), i14c(0), i150(0), i154(0),
      d158(0.0),
      i160(0), i164(0), i168(0), i16c(0), i170(0), i174(0), i178(0), i17c(0), i180(0), i184(0), i188(0), i18c(0),
      d190(0.0),
      i198(0), i19c(0), i1a0(0), i1a4(0), i1a8(0), i1ac(0),
      i1b8(0),
      i1c0(0), i1c4(0), i1c8(0), i1cc(0), i1d0(0),
      b1d8(true), b1d9(true), b1da(true),
      i1dc(0), i1e0(0), i1e4(0), i1e8(0), i1ec(0), i1f0(0), i1f4(0), i1f8(0), i1fc(0), i200(0), i204(1),
      b20c(true),
      i228(0)
{
    memset(&p210, 0, sizeof(p210));
    memset(&p218, 0, sizeof(p218));
    memset(&p220, 0, sizeof(p220));
    for (int i = 0; i < 4; i++)
    {
        a40[i] = 0;
        a50[i] = 0;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006E56E0
// submitted: noratheexplora; model Claude Opus 5.6
