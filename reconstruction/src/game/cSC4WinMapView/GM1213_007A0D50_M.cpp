//@@block 007A0D50
#include <map>
#include <list>
#include <string>
struct gm1213_T20 { int a[5]; };
typedef std::map<int, gm1213_T20> gm1213_Map;
struct gm1213_GW { void Ctor(); };
extern "C" int __cdecl FUN_00932a45();
extern char PTR_PTR_00ab7e14[], PTR_PTR_00a81174[], PTR_FUN_00ab8150[], PTR_FUN_00ab8140[];
extern char PTR_FUN_00ab7ee0[], PTR_FUN_00ab7e60[], PTR_FUN_00a80810[];
struct gm1213_RZS7A {
    void *vt;
    std::string s;
    int rc;
    gm1213_RZS7A() { vt = PTR_FUN_00a80810; rc = 0; }
};
struct gm1213_I0 { int vt; __forceinline gm1213_I0() { vt = (int)PTR_PTR_00ab7e14; } };
struct gm1213_I1 { int vt; __forceinline gm1213_I1() { vt = (int)PTR_PTR_00a81174; } };
struct gm1213_GWb { char d[0xd8]; gm1213_GWb(); };
struct gm1213_Pre7A : gm1213_I0, gm1213_I1, gm1213_GWb {
    int wr[(0x968 - 0xe0) / 4];
    __forceinline gm1213_Pre7A()
    {
        int *w = (int *)this;
        w[0] = (int)PTR_FUN_00ab8150;
        w[1] = (int)PTR_FUN_00ab8140;
        w[2] = (int)PTR_FUN_00ab7ee0;
        w[0x38] = (int)PTR_FUN_00ab7e60;
        *(char *)(w + 0x4c) = 0;
        w[0x4d] = 0;
        w[0x4e] = 0;
        w[0x4f] = 0;
        *(char *)(w + 0x50) = 1;
        *((char *)w + 0x141) = 0;
        *((char *)w + 0x142) = 0;
        w[0x51] = 0;
        w[0x52] = 3;
    }
};
struct gm1213_LS { std::list<int> l; int a, b; __forceinline gm1213_LS() : a(0), b(0) {} };
struct gm1213_Obj7A : gm1213_Pre7A {
    gm1213_Map m1;          // 0x968
    gm1213_Map m2;          // 0x974
    int f980;
    gm1213_RZS7A s;         // 0x984
    int f998, f99c;
    int f9a0, f9a4, f9a8;
    char f9ac;
    char pad9ad[8];
    char f9b5, f9b6;
    int f9b8, f9bc, f9c0, f9c4;
    gm1213_LS l;            // 0x9c8
    int f9d4;
    char f9d8, f9d9;
    int f9dc;
    char f9e0;
    gm1213_Obj7A();
};
#pragma code_seg(".text$007A0D50")
gm1213_Obj7A::gm1213_Obj7A()
    : f9a0(99), f9a4(0x4c), f9a8(0), f9ac(0), f9b5(0), f9b6(0),
      f9b8(0), f9bc(0), f9c0(0), f9c4(0),
      f9d4(0), f9d8(0), f9d9(0),
      f9dc(FUN_00932a45()), f9e0(0)
{
}
#pragma code_seg()

