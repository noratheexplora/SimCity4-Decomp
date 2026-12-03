// 005C0EB0: string member in a non-polymorphic base (MSVC puts vfptr first, string at +4, constructed before the vptr store); rc zeroed in the derived body
//@@block 005C0EB0
void *__cdecl F90CF54_005C0EB0_005C0EB0(unsigned n);
void *__cdecl F5E55E0_005C0EB0_005C0EB0(unsigned n);
extern void *PTR_00a80810_005C0EB0;
struct Thr_005C0EB0_005C0EB0 { int d[2]; Thr_005C0EB0_005C0EB0(); };
struct Cs_005C0EB0_005C0EB0 { int d[2]; Cs_005C0EB0_005C0EB0(); };
struct Sub_005C0EB0_005C0EB0 {
    char a; Thr_005C0EB0_005C0EB0 t; char c; Cs_005C0EB0_005C0EB0 cs; int f18; int f1c;
    static void *operator new(unsigned n) { return F5E55E0_005C0EB0_005C0EB0(n); }
    Sub_005C0EB0_005C0EB0() { a = 0; f18 = 0; f1c = 0; c = 0; }
};
#include <string>
struct SB_005C0EB0_005C0EB0 { std::string s; };
struct RZS_005C0EB0_005C0EB0 : SB_005C0EB0_005C0EB0 { virtual void v0_005C0EB0(); int rc; RZS_005C0EB0_005C0EB0() {} };
struct Obj_005C0EB0_005C0EB0 : RZS_005C0EB0_005C0EB0 {
    int f14; int f18; int f1c; int f20; int f24; Sub_005C0EB0_005C0EB0 *m28;
    Obj_005C0EB0_005C0EB0();
};
#pragma code_seg(".text$005C0EB0")
Obj_005C0EB0_005C0EB0::Obj_005C0EB0_005C0EB0()
{
    rc = 0;
    f14 = 0;
    f18 = 1;
    f1c = 0;
    f20 = 0;
    f24 = 0;
    m28 = 0;
    m28 = new Sub_005C0EB0_005C0EB0;
}
#pragma code_seg()


