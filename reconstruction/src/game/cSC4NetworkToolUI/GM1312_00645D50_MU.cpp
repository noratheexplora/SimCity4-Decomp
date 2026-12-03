//@@block 00645D50
#include <string>
#include <vector>
struct cRZRefCount_645D50_00645D50 { cRZRefCount_645D50_00645D50(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned mnRefCount; };
extern char PTR_FUN_00a80810_00645D50[];
struct Z_645D50_00645D50 { int v; Z_645D50_00645D50() : v(0) {} };
struct ZB_645D50_00645D50 { bool v; ZB_645D50_00645D50() : v(0) {} };
struct RZS_645D50_00645D50 {
    void *vt;
    std::string s;
    int rc;
    RZS_645D50_00645D50() { rc = 0; vt = PTR_FUN_00a80810_00645D50; }
};
struct A_645D50_00645D50 { virtual void a0_00645D50(); };
struct B_645D50_00645D50 { virtual void b0_00645D50(); };
struct C_645D50_00645D50 { virtual void c0_00645D50(); };
class cSC4NetworkToolUI_645D50_00645D50 : public A_645D50_00645D50, public B_645D50_00645D50, public C_645D50_00645D50, public cRZRefCount_645D50_00645D50
{
public:
    cSC4NetworkToolUI_645D50_00645D50();
    virtual void a0_00645D50(); virtual void b0_00645D50(); virtual void c0_00645D50();
    int f14, f18_00645D50;
    int f1c, f20;
    ZB_645D50_00645D50 b24, b25, b26, b27;
    char c28;
    ZB_645D50_00645D50 b29, b2a, b2b;
    Z_645D50_00645D50 f2c, f30;
    int pad34[4];
    std::vector<unsigned> v44;
    RZS_645D50_00645D50 s50;
    int pad64[4];
    std::vector<unsigned> v74;
    int pad80[11];
    std::vector<unsigned> vac;
    int padb8[8];
    std::vector<unsigned> vd8, ve4, vf0;
    int padfc[10];
    std::vector<unsigned> v124;
    Z_645D50_00645D50 f130;
};
#pragma code_seg(".text$00645D50")
cSC4NetworkToolUI_645D50_00645D50::cSC4NetworkToolUI_645D50_00645D50() : f14(0), f18_00645D50(0)
{
}
#pragma code_seg()





