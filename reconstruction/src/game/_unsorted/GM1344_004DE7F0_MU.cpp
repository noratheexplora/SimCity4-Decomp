//@@block 004DE7F0
#include <string>
extern char DAT_00a80810_004DE7F0[];
struct g1344_S0_4DE_004DE7F0 {
    void *vt; std::string s; int x;
    g1344_S0_4DE_004DE7F0() { x = 0; vt = DAT_00a80810_004DE7F0; }
};
struct g1344_SA_4DE_004DE7F0 {
    void *vt; std::string s; int x;
    g1344_SA_4DE_004DE7F0() { vt = DAT_00a80810_004DE7F0; x = 0; }
};
struct g1344_C_4DE_004DE7F0 {
    int a, b;
    g1344_S0_4DE_004DE7F0 s0;
    g1344_SA_4DE_004DE7F0 s1, s2, s3;
    g1344_C_4DE_004DE7F0(int x, int y);
};
#pragma code_seg(".text$004DE7F0")
g1344_C_4DE_004DE7F0::g1344_C_4DE_004DE7F0(int x, int y) : a(x), b(y) {}
#pragma code_seg()
