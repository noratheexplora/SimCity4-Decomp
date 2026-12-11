#define GRP
#include <map>
extern char VT_a881c0[], VT_a81174[], VT_ab45a8[], VT_ab4590[], VT_ab4580[];
struct I0_ { int vt; __forceinline I0_() { vt = (int)VT_a881c0; } };
struct B4_ { int vt; int x; B4_(); };
struct I1_ { int vt; __forceinline I1_() { vt = (int)VT_a81174; } };
struct Pre_ : I0_, B4_, I1_ {
    __forceinline Pre_() { int *w = (int *)this; w[0] = (int)VT_ab45a8; w[1] = (int)VT_ab4590; w[3] = (int)VT_ab4580; }
};
struct M98_ { M98_(int); char d[0x78]; };
struct P8_ { int a, b; };
typedef std::map<int, P8_> Map_;
struct C_ : Pre_ {
    char f10, f11, f12; int f14, f18; char p1c[0x44 - 0x1c]; int f44, f48; char p4c[0x8c - 0x4c]; int f8c; char p90[8];
    M98_ m98; int f110, f114; Map_ m118; Map_ m124; int f130;
#ifdef GRP
    struct G1 { int a, b, c; __forceinline G1() : a(0), b(0), c(0) {} } g134;
    struct G2 { char a, b, c; int d0,d1,d2,d3,d4,d5,d6,d7,d8,d9; struct G3 { int e, f, g; __forceinline G3() : e(1), f(7), g(100) {} } t; __forceinline G2() : a(1), b(1), c(1), d0(0),d1(0),d2(0),d3(0),d4(0),d5(0),d6(0),d7(0),d8(0),d9(0) { } } g140;
#else
    int f134, f138, f13c; char f140, f141, f142; int f144, f148, f14c, f150, f154, f158, f15c, f160, f164, f168, f16c, f170, f174;
#endif
    C_();
};
#pragma code_seg(".text$0075E820")
C_::C_()
    : f10(0), f11(0), f12(0), f14(0), f18(0), f44(0), f48(0), f8c(0), m98(-1), f110(0x36a7c5ac), f114(0)
{
}
#pragma code_seg()
// submitted: t1-a; model opus
// improves: 0075E820
