//@@block 006AAE20
#include <string>
extern char PTR_PTR_00a80784_006AAE20[];
extern char PTR_FUN_00ab0f58_006AAE20[];
extern char PTR_FUN_00ab0f3c_006AAE20[];
extern char PTR_FUN_00a80810_006AAE20[];
struct Str_006AAE20 {
    void *vt;
    std::string s;
    int rc;
    Str_006AAE20() : rc(0) { vt = PTR_FUN_00a80810_006AAE20; }
};
struct P_006AAE20 { int a; P_006AAE20() : a(0) {} };
struct P5_006AAE20 { int a; P5_006AAE20() : a(5) {} };
struct PB_006AAE20 { bool a; PB_006AAE20() : a(0) {} };
struct __declspec(novtable) B0_006AAE20 { virtual void f0_006AAE20(); };
struct __declspec(novtable) B1_006AAE20 { virtual void f1_006AAE20(); B1_006AAE20() { *(void **)this = PTR_PTR_00a80784_006AAE20; } };
struct X_006AAE20 : B0_006AAE20, B1_006AAE20 {
    bool b8;
    Str_006AAE20 s;
    P_006AAE20 x20, x24;
    PB_006AAE20 b28;
    int x2c;
    P_006AAE20 x30, x34, x38, x3c, x40, x44, x48, x4c, x50, x54;
    P5_006AAE20 x58;
    int x5c;
    P_006AAE20 x60, x64;
    X_006AAE20();
};
#pragma code_seg(".text$006AAE20")
X_006AAE20::X_006AAE20() : b8(0)
{
}
#pragma code_seg()


