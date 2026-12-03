//@@block 00476A40
#include <map>
extern char PTR_PTR_00a81174_00476A40[];
extern char PTR_PTR_00a80784_00476A40[];
extern char PTR_FUN_00a8ccb4_00476A40[];
extern char PTR_FUN_00a8cca4_00476A40[];
extern char PTR_FUN_00a8cc8c_00476A40[];
struct B0_00476A40 { void *vt; };
struct B1_00476A40 { void *vt; B1_00476A40() { vt = PTR_PTR_00a81174_00476A40; } };
struct B2_00476A40 { void *vt; B2_00476A40() { vt = PTR_PTR_00a80784_00476A40; } };
struct X_00476A40;
struct Fin_00476A40 { inline Fin_00476A40(); };
struct PB_00476A40 { bool a; PB_00476A40() : a(0) {} };
struct P_00476A40 { int a; P_00476A40() : a(0) {} };
struct X_00476A40 : B0_00476A40, B1_00476A40, B2_00476A40, Fin_00476A40 {
    std::map<unsigned, std::pair<int, int> > m;
    PB_00476A40 b18;
    P_00476A40 x1c; int x20; P_00476A40 x24;
    X_00476A40();
};
inline Fin_00476A40::Fin_00476A40()
{
    X_00476A40 *x = reinterpret_cast<X_00476A40 *>(reinterpret_cast<char *>(this)
        - (reinterpret_cast<char *>(static_cast<Fin_00476A40 *>(reinterpret_cast<X_00476A40 *>(0x100))) - reinterpret_cast<char *>(0x100)));
    x->B0_00476A40::vt = PTR_FUN_00a8ccb4_00476A40;
    x->B1_00476A40::vt = PTR_FUN_00a8cca4_00476A40;
    x->B2_00476A40::vt = PTR_FUN_00a8cc8c_00476A40;
}
#pragma code_seg(".text$00476A40")
X_00476A40::X_00476A40()
{
    x20 = 0;
}
#pragma code_seg()


