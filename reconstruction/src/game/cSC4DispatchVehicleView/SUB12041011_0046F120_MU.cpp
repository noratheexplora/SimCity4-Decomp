//@@block 0046F120
#include <map>
#include <set>
#include <list>
extern char PTR_PTR_00a881c0[], PTR_PTR_00a81174[], PTR_FUN_00a88248[], PTR_FUN_00a88230[], PTR_FUN_00a88220_0046F120[];
struct T110_0046F120_0046F120 { int d[0x110 / 4]; };
struct T14_0046F120_0046F120 { int d[5]; };
struct I0_0046F120_0046F120 { int vt; __forceinline I0_0046F120_0046F120() { vt = (int)PTR_PTR_00a881c0; } };
struct RZU_0046F120_0046F120 { int vt; int rc; RZU_0046F120_0046F120(); };
struct I2_0046F120_0046F120 { int vt; __forceinline I2_0046F120_0046F120() { vt = (int)PTR_PTR_00a81174; } };
struct Pre_0046F120_0046F120 : I0_0046F120_0046F120, RZU_0046F120_0046F120, I2_0046F120_0046F120 {
    __forceinline Pre_0046F120_0046F120()
    {
        int *w = (int *)this;
        w[0] = (int)PTR_FUN_00a88248;
        w[1] = (int)PTR_FUN_00a88230;
        w[3] = (int)PTR_FUN_00a88220_0046F120;
    }
};
#pragma code_seg(".text$0046F120")
struct DV_0046F120_0046F120 : Pre_0046F120_0046F120 {
    char f10;
    int f14, f18_0046F120, f1c_0046F120, f20, f24, f28, f2c_0046F120, f30, f34, f38, f3c_0046F120, f40, f44_0046F120;
    std::map<int, T110_0046F120_0046F120> m;   // 0x48
    std::set<int> s;                  // 0x54
    char gap[0x7c - 0x60];
    int z7[7];   // 0x7c
    int f98_0046F120;
    std::list<T14_0046F120_0046F120> l;        // 0x9c
    DV_0046F120_0046F120();
};
DV_0046F120_0046F120::DV_0046F120_0046F120()
    : f10(0), f14(0), f18_0046F120(0), f1c_0046F120(0), f20(0), f24(0), f28(0), f2c_0046F120(0), f30(0),
      f34(0), f38(0), f3c_0046F120(0), f40(0), f44_0046F120(0), f98_0046F120(0)
{
    int *p = z7;
    for (int i = 7; i; --i)
        *p++ = 0;
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
