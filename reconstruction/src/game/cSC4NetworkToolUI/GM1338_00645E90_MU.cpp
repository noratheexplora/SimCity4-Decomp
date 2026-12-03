//@@block 00645E90
#include <vector>
struct I_645E90_00645E90 { virtual void a0_00645E90(); virtual void a1_00645E90(); virtual void Release(); };
struct SP_645E90_00645E90 { I_645E90_00645E90 *p; ~SP_645E90_00645E90() { if (p) p->Release(); } };
struct M50_645E90_00645E90 { std::vector<long> v; virtual ~M50_645E90_00645E90() {} };
struct M84_645E90_00645E90 { char d[0xac]; ~M84_645E90_00645E90(); };
struct B0_645E90_00645E90 { virtual void f0_00645E90(); };
struct B1_645E90_00645E90 { virtual void f1(); };
struct B2_645E90_00645E90 { virtual void f2(); };
struct B3_645E90_00645E90 { virtual ~B3_645E90_00645E90(); };
struct ATM_645E90_00645E90 { virtual void s0_00645E90(); virtual void s1(); virtual void s2(); virtual void s3_00645E90(); virtual void s4_00645E90(); virtual void s5_00645E90(); virtual void s6(B2_645E90_00645E90 *p, int x); };
ATM_645E90_00645E90 *ATM_00602600_00645E90();
struct D_645E90_00645E90 : B0_645E90_00645E90, B1_645E90_00645E90, B2_645E90_00645E90, B3_645E90_00645E90 {
    int pad10;
    SP_645E90_00645E90 f14;
    SP_645E90_00645E90 f18;
    int pad1c[2];
    bool f24;
    int pad28[(0x44 - 0x28) / 4];
    std::vector<long> v44;
    M50_645E90_00645E90 m50;
    int pad60[(0x74 - 0x60) / 4];
    std::vector<long> v74;
    int pad80;
    M84_645E90_00645E90 m84;
    SP_645E90_00645E90 f130;
    void AbortPlacement_00645570_00645E90();
    virtual void f0_00645E90();
    virtual void f1();
    virtual void f2();
    virtual ~D_645E90_00645E90();
};
#pragma code_seg(".text$00645E90")
D_645E90_00645E90::~D_645E90_00645E90()
{
    if (f24)
    {
        ATM_00602600_00645E90()->s6(this, 0xff);
        AbortPlacement_00645570_00645E90();
        f24 = 0;
    }
}
#pragma code_seg()


