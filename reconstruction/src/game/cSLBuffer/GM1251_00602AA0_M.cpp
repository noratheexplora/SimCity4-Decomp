//@@block 00602AA0
#include <string>
extern char PTR_FUN_00a856cc, PTR_FUN_00a80810;
struct RS_00602AA0 {
    void *vt; std::string s; int x;
    __forceinline RS_00602AA0() : x(0) { vt = &PTR_FUN_00a80810; }
};
struct B0_00602AA0 { void *vt; __forceinline B0_00602AA0() { vt = &PTR_FUN_00a856cc; } };
struct S_00602AA0 : B0_00602AA0 {
    int f4, f8, fc, f10;
    RS_00602AA0 s14;
    int f28;
    char b2c;
    S_00602AA0(char p);
};
#pragma code_seg(".text$00602AA0")
S_00602AA0::S_00602AA0(char p) : f4(0), f8(0), fc(0), f10(0), f28(1), b2c(p)
{
}
#pragma code_seg()




