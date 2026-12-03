#include <vector>
struct Sz228_007B6D90 { int w, h; };
struct Rc228_007B6D90 { int l, t, r, b; Rc228_007B6D90() : l(0), t(0), r(0), b(0) {} };
struct G228_007B6D90_007B6D90 {
 virtual void p0_007B6D90();
 virtual void p1();
 virtual void p2_007B6D90();
 virtual void p3_007B6D90();
 virtual void p4_007B6D90();
 virtual void p5_007B6D90();
 virtual void p6_007B6D90();
 virtual void p7_007B6D90();
 virtual void p8_007B6D90();
 virtual void p9_007B6D90();
 virtual void p10_007B6D90();
 virtual void p11_007B6D90();
 virtual void p12_007B6D90();
 virtual void p13_007B6D90();
 virtual void p14_007B6D90();
 virtual void p15_007B6D90();
 virtual void p16_007B6D90();
 virtual void p17_007B6D90();
 virtual void p18_007B6D90();
 virtual void p19_007B6D90();
 virtual void p20_007B6D90();
 virtual void p21_007B6D90();
 virtual void p22_007B6D90();
 virtual void p23_007B6D90();
 virtual void p24_007B6D90();
 virtual void p25_007B6D90();
 virtual void p26_007B6D90();
 virtual void p27_007B6D90();
 virtual void p28_007B6D90();
 virtual void p29_007B6D90();
 virtual void p30_007B6D90();
 virtual void p31_007B6D90();
 virtual void p32_007B6D90();
 virtual void p33_007B6D90();
 virtual void p34_007B6D90();
 virtual void p35_007B6D90();
 virtual void p36_007B6D90();
 virtual void p37_007B6D90();
 virtual void p38_007B6D90();
 virtual void p39_007B6D90();
 virtual void p40_007B6D90();
 virtual void p41_007B6D90();
 virtual void p42_007B6D90();
 virtual void p43_007B6D90();
 virtual void p44_007B6D90();
 virtual void p45_007B6D90();
 virtual void p46_007B6D90();
 virtual void Get(Rc228_007B6D90*);
 virtual void q48_007B6D90();
 virtual void q49_007B6D90();
 virtual void q50_007B6D90();
 virtual void q51_007B6D90();
 virtual void q52_007B6D90();
 virtual void q53_007B6D90();
 virtual void Set(Rc228_007B6D90*);
 char pad[0xe0-4]; long cur; char pad2[0xec-0xe4]; std::vector<Sz228_007B6D90> v;
 bool Cycle(unsigned idx);
};
void __fastcall FUN_007b6680_007B6D90(G228_007B6D90_007B6D90*);
#pragma code_seg(".text$007B6D90")
bool G228_007B6D90_007B6D90::Cycle(unsigned idx)
{
    if (!v.empty())
    {
    Rc228_007B6D90 r;
    Get(&r);
    if (idx >= v.size())
        idx = v.size() - 1;
    cur = idx;
    Sz228_007B6D90 s = v[idx];
    r.l = (r.l + r.r) / 2 - s.w / 2;
    r.t = (r.t + r.b) / 2 - s.h / 2;
    r.r = r.l + s.w;
    r.b = r.t + s.h;
    Set(&r);
    FUN_007b6680_007B6D90(this);
    return true;
    }
    return false;
}
#pragma code_seg()
