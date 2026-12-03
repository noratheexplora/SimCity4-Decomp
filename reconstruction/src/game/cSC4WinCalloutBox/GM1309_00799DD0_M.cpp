//@@block 00799DD0
#include <string>
extern char PTR_PTR_00ab6718;
extern char PTR_FUN_00ab69d0;
extern char PTR_FUN_00ab6770;
extern char PTR_FUN_00a80810;
struct RZS_00799DD0 {
    char *vt; std::string s; int n;
    __forceinline RZS_00799DD0() { vt = &PTR_FUN_00a80810; n = 0; }
};
struct B0_00799DD0 { char *vt; __forceinline B0_00799DD0() { vt = &PTR_PTR_00ab6718; } };
struct Win_00799DD0 { char *vt; char p[0xc4]; int mcc; char q[0xc]; Win_00799DD0(); };
struct Pre_00799DD0 : B0_00799DD0, Win_00799DD0 {
    __forceinline Pre_00799DD0()
    {
        *(char **)this = &PTR_FUN_00ab69d0;
        *(char **)((char *)this + 4) = &PTR_FUN_00ab6770;
    }
};
struct I_00799DD0 { int v; __forceinline I_00799DD0(int x) : v(x) {} };
struct C_00799DD0 { char v; __forceinline C_00799DD0(char x) : v(x) {} };
struct Box_00799DD0 : Pre_00799DD0 {
    I_00799DD0 mdc, me0, me4, me8, mec, mf0;
    RZS_00799DD0 s1, s2;
    I_00799DD0 m11c, m120, m124, m128, m12c, m130, m134, m138, m13c, m140, m144, m148;
    char pad1[0x18]; C_00799DD0 m164; char pad2[0x23];
    I_00799DD0 m188, m18c, m190, m194; char pad3[0x10]; int m1a8; int m1ac; int m1b0;
    Box_00799DD0();
};
#pragma code_seg(".text$00799DD0")
Box_00799DD0::Box_00799DD0()
    : mdc(0), me0(0), me4(0), me8(0), mec(0), mf0(0),
      m11c(-28), m120(-28), m124(28), m128(28),
      m12c(0), m130(0), m134(0), m138(0), m13c(0), m140(0), m144(0), m148(0),
      m164(4), m188(0), m18c(0), m190(0), m194(0)
{
    mcc |= 0x200000;
    m1a8 = 0;
    m1b0 = 0;
}
#pragma code_seg()










