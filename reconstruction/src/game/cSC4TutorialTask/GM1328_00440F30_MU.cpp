//@@block 00440F30
typedef unsigned int uint;
extern char PTR_PTR_00a8623c, PTR_FUN_00a86344, PTR_FUN_00a862d8, PTR_FUN_00a86258, PTR_FUN_00a80810_00440F30;
void __fastcall FUN_0090da1e_00440F30(void *);
void __fastcall FUN_00603000_00440F30(void *);
char * __cdecl FUN_0090cf54_00440F30(uint);
#define A(x) ((uint)&x)
#include <string>
struct RZS_00440F30_00440F30 {
    char *vt; std::string s; int n;
    __forceinline RZS_00440F30_00440F30() { vt = &PTR_FUN_00a80810_00440F30; n = 0; }
};
struct B0_00440F30_00440F30 { char *vt; __forceinline B0_00440F30_00440F30() { vt = &PTR_PTR_00a8623c; } };
struct RZU_00440F30_00440F30 { char *vt; int rc; RZU_00440F30_00440F30(); };
struct Pre_00440F30_00440F30 : B0_00440F30_00440F30, RZU_00440F30_00440F30 {
    __forceinline Pre_00440F30_00440F30()
    {
        *(char **)((char *)this + 4) = &PTR_FUN_00a86344;
        *(char **)this = &PTR_FUN_00a862d8;
    }
};
struct SL_00440F30_00440F30 { char *vt; char d[0x1c]; SL_00440F30_00440F30(); };
struct SLD_00440F30_00440F30 : SL_00440F30_00440F30 { __forceinline SLD_00440F30_00440F30() { vt = &PTR_FUN_00a86258; } };
struct I_00440F30_00440F30 { int v; __forceinline I_00440F30_00440F30(int x) : v(x) {} };
struct C_00440F30_00440F30 { char v; __forceinline C_00440F30_00440F30(char x) : v(x) {} };
struct Task_00440F30_00440F30 : Pre_00440F30_00440F30 {
    SLD_00440F30_00440F30 s0c, s2c, s4c;
    I_00440F30_00440F30 m6c_00440F30, m70_00440F30, m74_00440F30, m78_00440F30, m7c_00440F30; C_00440F30_00440F30 m80_00440F30; I_00440F30_00440F30 m84_00440F30;
    RZS_00440F30_00440F30 s88;
    C_00440F30_00440F30 m9c_00440F30; I_00440F30_00440F30 ma0_00440F30;
    I_00440F30_00440F30 ma4_00440F30, ma8_00440F30, mac_00440F30, mb0_00440F30, mb4_00440F30, mb8_00440F30, mbc_00440F30, mc0_00440F30;
    C_00440F30_00440F30 mc4_00440F30, mc5_00440F30;
    I_00440F30_00440F30 mc8_00440F30, mcc_00440F30, md0_00440F30, md4_00440F30, md8_00440F30, mdc_00440F30, me0_00440F30, me4_00440F30, me8_00440F30; int mec;
    char mf0; int mf4; char mf8;
    Task_00440F30_00440F30();
};
#pragma code_seg(".text$00440F30")
Task_00440F30_00440F30::Task_00440F30_00440F30()
    : m6c_00440F30(0), m70_00440F30(0), m74_00440F30(0), m78_00440F30(0), m7c_00440F30(0), m80_00440F30(0), m84_00440F30(0),
      m9c_00440F30(0), ma0_00440F30(0),
      ma4_00440F30(-1), ma8_00440F30(-1), mac_00440F30(-1), mb0_00440F30(-1), mb4_00440F30(-1), mb8_00440F30(-1), mbc_00440F30(-1), mc0_00440F30(-1),
      mc4_00440F30(0), mc5_00440F30(0),
      mc8_00440F30(0), mcc_00440F30(0), md0_00440F30(0), md4_00440F30(0), md8_00440F30(0), mdc_00440F30(0), me0_00440F30(0), me4_00440F30(0), me8_00440F30(0)
{
    mec = 0;
    mf0 = 0;
    mf4 = 0;
    mf8 = 0;
}
#pragma code_seg()




