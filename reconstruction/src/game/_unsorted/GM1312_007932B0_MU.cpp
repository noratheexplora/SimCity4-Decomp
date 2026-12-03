//@@block 007932B0
#include <string>
extern char DAT_00a80810_007932B0[];
struct Str007932B0_007932B0 {
    void *vt; std::string s; int x;
    Str007932B0_007932B0() { x = 0; vt = DAT_00a80810_007932B0; }
};
struct StrA007932B0_007932B0 {
    void *vt; std::string s; int x;
    StrA007932B0_007932B0() { vt = DAT_00a80810_007932B0; x = 0; }
};
struct C007932B0_007932B0 {
    Str007932B0_007932B0 a;
    StrA007932B0_007932B0 b, c, d, e;
    int pad64;
    int z;
    C007932B0_007932B0();
};
#pragma code_seg(".text$007932B0")
C007932B0_007932B0::C007932B0_007932B0() { z = 0; }
#pragma code_seg()






