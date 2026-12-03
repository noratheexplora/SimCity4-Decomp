#include <vector>
#include <string>
extern const char DAT_00a80bf0_006793B0[];
struct G67_W_006793B0 { int pre; std::string s; int post; G67_W_006793B0(const char *a, const char *b) : s(a, b) {} };
struct G67_A_006793B0 {
    virtual void a0_006793B0();
    char p0[8]; int m0c; char p1[0x48 - 0x10]; std::vector<unsigned> v; char p2[4]; std::string m58; char p3[0x98 - 0x64];
    void F678ff0_006793B0();
};
struct G67_B_006793B0 { virtual void Bf(); };
struct G67_F_006793B0 : G67_A_006793B0, G67_B_006793B0 { void Bf(); };
#pragma code_seg(".text$006793B0")
void G67_F_006793B0::Bf()
{
    m0c = 0;
    {
        G67_W_006793B0 t(DAT_00a80bf0_006793B0, DAT_00a80bf0_006793B0);
        m58 = t.s;
    }
    v.clear();
    F678ff0_006793B0();
}
#pragma code_seg()
