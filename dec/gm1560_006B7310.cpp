//@@block 006B7310
#include <string>
extern char DAT_00a80810_006B7310[];
struct g1344_S0_4DE_006B7310 {
    void *vt; std::string s; int x;
    g1344_S0_4DE_006B7310() { x = 0; vt = DAT_00a80810_006B7310; }
};
struct g1344_SA_4DE_006B7310 {
    void *vt; std::string s; int x;
    g1344_SA_4DE_006B7310() { vt = DAT_00a80810_006B7310; x = 0; }
};
struct g1344_C_4DE_006B7310 {
    int a, b;
    g1344_S0_4DE_006B7310 s0;
    g1344_SA_4DE_006B7310 s1, s2, s3;
    g1344_C_4DE_006B7310(int x, int y);
};
#pragma code_seg(".text$006B7310")
g1344_C_4DE_006B7310::g1344_C_4DE_006B7310(int x, int y) : a(x), b(y) {}
#pragma code_seg()

