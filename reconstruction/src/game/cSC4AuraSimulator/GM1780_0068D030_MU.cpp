#include <list>
template <class T> struct W_prmw_0068D030 { T v; W_prmw_0068D030() {} W_prmw_0068D030(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0068D030 &operator=(T x) { v = x; return *this; } };
struct G221N_0068D030_0068D030 { int x, y, w; };
struct G221R_0068D030_0068D030 { float D_00913761(double lo, double hi); int U_009136b1(int n); };
struct G221C_0068D030_0068D030 { float F_005F4250(float x); };
struct G221X_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void a6_0068D030(); virtual void a7_0068D030(); virtual void a8(); virtual void a9_0068D030(); virtual int V28(); };
struct G221Y_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void V18(int x, int y); virtual G221Y_0068D030_0068D030* V1C(unsigned id); };
struct G221Y2_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void a6_0068D030(); virtual G221Y_0068D030_0068D030* V1C(unsigned id); };
struct G221Z_0068D030_0068D030 { virtual void a0_0068D030(); virtual void a1_0068D030(); virtual void a2(); virtual void a3_0068D030(); virtual void a4_0068D030(); virtual void a5_0068D030(); virtual void a6_0068D030(); virtual void a7_0068D030(); virtual void a8(); virtual void a9_0068D030(); virtual void a10_0068D030(); virtual void a11_0068D030(); virtual void a12_0068D030(); virtual void a13_0068D030(); virtual void a14_0068D030(); virtual void a15_0068D030(); virtual void a16_0068D030(); virtual void a17_0068D030(); virtual void a18_0068D030(); virtual void a19_0068D030(); virtual void a20_0068D030(); virtual void a21_0068D030(); virtual void a22_0068D030(); virtual void a23_0068D030(); virtual void a24_0068D030(); virtual void a25_0068D030(); virtual void a26_0068D030(); virtual void a27_0068D030(); virtual void a28_0068D030(); virtual void a29_0068D030(); virtual void a30_0068D030(); virtual void a31_0068D030(); virtual void a32_0068D030(); virtual void a33_0068D030(); virtual void a34_0068D030(); virtual void a35_0068D030(); virtual void a36_0068D030(); virtual void a37_0068D030(); virtual void a38_0068D030(); virtual void a39_0068D030(); virtual void a40_0068D030(); virtual void a41_0068D030(); virtual void a42_0068D030(); virtual void a43_0068D030(); virtual void a44_0068D030(); virtual void a45_0068D030(); virtual void a46_0068D030(); virtual void a47_0068D030(); virtual void a48_0068D030(); virtual void a49_0068D030(); virtual void a50_0068D030(); virtual void a51_0068D030(); virtual void a52_0068D030(); virtual void a53_0068D030(); virtual void a54_0068D030(); virtual void a55_0068D030(); virtual void a56_0068D030(); virtual void a57_0068D030(); virtual void a58_0068D030(); virtual void a59_0068D030(); virtual void a60_0068D030(); virtual void a61_0068D030(); virtual void a62_0068D030(); virtual void a63_0068D030(); virtual void a64_0068D030(); virtual void a65_0068D030(); virtual void a66_0068D030(); virtual void a67_0068D030(); virtual void a68_0068D030(); virtual void a69_0068D030(); virtual void a70_0068D030(); virtual void a71_0068D030(); virtual G221Y2_0068D030_0068D030* V120(); };
extern G221Z_0068D030_0068D030* DAT_00b43cec_0068D030;
struct G221_0068D030_0068D030 {
    char pad0[0x18]; G221R_0068D030_0068D030 rng; char pad1[0x40 - 0x19]; G221X_0068D030_0068D030* sim; char pad2[0xd0 - 0x44];
    std::list<G221N_0068D030_0068D030> lst; char pad3[0x144 - 0xd4]; G221C_0068D030_0068D030* curve;
    void CheckRiot();
};
#pragma code_seg(".text$0068D030")
void G221_0068D030_0068D030::CheckRiot()
{
    float roll = rng.D_00913761(0.0, 100.0);
    if (!lst.empty() && curve) {
        int k = rng.U_009136b1(lst.size());
        std::list<G221N_0068D030_0068D030>::iterator p = lst.begin();
        for (; k > 0; k--)
            ++p;
        if (curve->F_005F4250((float)p->w) > roll) {
            int m = sim->V28();
            int a = p->x * m + m / 2;
            int b = p->y * m + m / 2;
            G221Y_0068D030_0068D030 *t = DAT_00b43cec_0068D030->V120()->V1C(0xca380b06);
            if (t)
                t->V18(a, b);
        }
    }
}
#pragma code_seg()
