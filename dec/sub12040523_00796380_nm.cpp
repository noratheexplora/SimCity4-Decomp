//@@block 00796380
#include <string>
extern char DAT_00ab6010[];
extern char PTR_00a80810_00796380[];
struct RZS_00796380 {
    void* vt;
    std::string s;
    unsigned rc;
    RZS_00796380() { vt = PTR_00a80810_00796380; rc = 0; }
    RZS_00796380(const char* p) : s(p) { vt = PTR_00a80810_00796380; rc = 0; }
};
struct Timer_00796380 { char d[0x18]; Timer_00796380(int); };
struct GWin_00796380 { void* vt; int base[0x35]; GWin_00796380(); };
struct GWin2_00796380 : GWin_00796380 { GWin2_00796380() { vt = DAT_00ab6010; } };
struct PrefM_00796380;
struct AnimRec_00796380;
struct PrefM_00796380 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void Reg(RZS_00796380*); };
extern PrefM_00796380* DAT_00b43c94;
struct AnimRec_00796380 : GWin2_00796380 {
    int d8, dc, e0;
    RZS_00796380 name;
    int f8;
    RZS_00796380 s100;
    int f110;
    RZS_00796380 s5;
    int f128, f12c, f130, f134;
    bool b138;
    int f13c, f140, f144, f148, f14c;
    RZS_00796380 s150;
    int f164, f168, f16c, f170, f174;
    RZS_00796380 s178;
    RZS_00796380 s18c;
    int f1a0;
    bool b1a4;
    RZS_00796380 s1a8;
    bool b1bc;
    int f1c0, f1c4, f1c8, f1cc, f1d0, f1d4, f1d8, f1dc, f1e0, f1e4, f1e8, f1ec;
    Timer_00796380 timer;
    int f208, f20c, f210;
    AnimRec_00796380();
    bool Read();
};
#pragma code_seg(".text$00796380")
AnimRec_00796380::AnimRec_00796380()
    : d8(0), dc(0), e0(0), name("Animation"), f8(0), s100("100"), f110(0), s5("5"),
      f128(0), f12c(0), f130(0), f134(0), b138(true), f13c(0), f140(0), f144(0), f148(0), f14c(0),
      f164(0), f168(0), f16c(0), f170(0x80), f174(0x8000000),
      f1a0(3), b1a4(false), b1bc(true),
      f1c0(0), f1c4(0), f1c8(0), f1cc(0), f1d0(0), f1d4(0), f1d8(0), f1dc(0), f1e0(0), f1e4(0), f1e8(0), f1ec(0),
      timer(4), f208(0), f20c(0), f210(0)
{
    if (DAT_00b43c94)
        DAT_00b43c94->Reg(&s150);
    Read();
}
#pragma code_seg()
// submitted: wave25-a; model claude-opus-5-5
// improves: 00796380
// cleaner: real member layout with an in-file cRZString model (std::string + vt + rc) and init list instead of F(off) stores
