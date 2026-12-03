//@@block 005BE370
#include <vector>
struct g88O_005BE370 { virtual void s0_005BE370(); virtual void s1(); virtual void s2(); virtual void s3_005BE370(); virtual void AddRef(); };
struct g88A_005BE370 { virtual void a0_005BE370(); g88A_005BE370() {} };
struct g88RC_005BE370 { g88RC_005BE370(); virtual ~g88RC_005BE370(); int rc; };
extern int G324_005BE370;
struct g88AP_005BE370 { g88O_005BE370 *p; g88AP_005BE370(g88O_005BE370 *x) : p(x) { if (p) p->AddRef(); } };
struct g88D_005BE370 : g88A_005BE370, g88RC_005BE370 {
    g88AP_005BE370 p; int g1_005BE370, g2_005BE370, g3_005BE370; bool b; std::vector<int> z; int z4_005BE370;
    g88D_005BE370(g88O_005BE370 *x);
    ~g88D_005BE370();
    virtual void a0_005BE370();
};
#pragma code_seg(".text$005BE370")
g88D_005BE370::g88D_005BE370(g88O_005BE370 *x) : p(x), g1_005BE370(G324_005BE370), g2_005BE370(G324_005BE370), g3_005BE370(G324_005BE370), b(false), z4_005BE370(0) {}
#pragma code_seg()




