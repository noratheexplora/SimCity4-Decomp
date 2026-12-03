template <class T> inline const T &Max__004C8F20(const T &a, const T &b) { return a < b ? b : a; }
template <class T> inline const T &Min__004C8F20(const T &a, const T &b) { return a < b ? a : b; }
//@@block 004C8F20
struct G204C_004C8F20_004C8F20 { virtual void c0_004C8F20(); virtual void c1_004C8F20(); virtual void c2_004C8F20(); virtual void c3_004C8F20(); virtual void c4_004C8F20(); virtual void c5_004C8F20(); virtual void c6_004C8F20(); virtual void c7_004C8F20(); virtual void c8_004C8F20(); virtual void c9_004C8F20(); virtual void c10_004C8F20(); virtual void c11_004C8F20(); virtual void c12_004C8F20(); virtual void c13_004C8F20(); virtual void c14_004C8F20(); virtual void c15_004C8F20(); virtual void c16_004C8F20(); virtual void c17_004C8F20(); virtual void c18_004C8F20(); virtual void c19_004C8F20(); virtual void c20_004C8F20(); virtual void c21_004C8F20(); virtual void c22_004C8F20(); virtual void c23_004C8F20(); virtual void c24_004C8F20(); virtual void c25_004C8F20(); virtual void c26_004C8F20(); virtual void c27_004C8F20(); virtual void c28_004C8F20(); virtual void c29_004C8F20(); virtual void c30_004C8F20(); virtual void c31_004C8F20(); virtual void c32_004C8F20(); virtual void c33_004C8F20(); virtual void c34_004C8F20(); virtual void c35_004C8F20(); virtual void c36_004C8F20(); virtual void c37_004C8F20(); virtual void c38_004C8F20(); virtual void c39_004C8F20(); virtual void c40_004C8F20(); virtual void c41_004C8F20(); virtual void c42_004C8F20(); virtual void c43_004C8F20(); virtual void c44_004C8F20(); virtual void c45_004C8F20(); virtual void c46_004C8F20(); virtual void c47_004C8F20(); virtual void c48_004C8F20(); virtual void c49_004C8F20(); virtual void c50_004C8F20(); virtual void c51_004C8F20(); virtual void c52_004C8F20(); virtual void c53_004C8F20(); virtual void c54_004C8F20(); virtual void c55_004C8F20(); virtual void c56_004C8F20(); virtual void c57_004C8F20(); virtual void c58_004C8F20(); virtual void c59_004C8F20(); virtual void c60_004C8F20(); virtual void c61_004C8F20(); virtual void c62_004C8F20(); virtual void c63_004C8F20(); virtual void c64_004C8F20(); virtual void c65_004C8F20(); virtual void c66_004C8F20(); virtual void c67_004C8F20(); virtual void c68_004C8F20(); virtual void c69_004C8F20(); virtual void c70_004C8F20(); virtual void c71_004C8F20(); virtual void c72_004C8F20(); virtual void c73_004C8F20(); virtual void c74_004C8F20(); virtual void c75_004C8F20(); virtual void c76_004C8F20(); virtual void c77_004C8F20(); virtual void c78_004C8F20(); virtual void c79_004C8F20(); virtual void c80_004C8F20(); virtual void c81_004C8F20(); virtual void c82_004C8F20(); virtual void c83_004C8F20(); virtual void c84_004C8F20(); virtual void c85_004C8F20(); virtual void c86_004C8F20(); virtual void c87_004C8F20(); virtual void c88_004C8F20(); virtual void c89_004C8F20(); virtual void c90_004C8F20(); virtual void c91_004C8F20(); virtual void c92_004C8F20(); virtual int V174(); virtual int V178(); };
struct G204Q_004C8F20_004C8F20 { virtual void q0_004C8F20(); virtual void q1_004C8F20(); virtual void q2_004C8F20(); virtual void q3_004C8F20(); virtual void q4_004C8F20(); virtual void q5_004C8F20(); virtual void q6_004C8F20(); virtual unsigned char V1c(int,int); };
struct G204S_004C8F20_004C8F20 { virtual void s0_004C8F20(); virtual void s1(); virtual void s2(); virtual void s3_004C8F20(); virtual void s4_004C8F20(); virtual void s5_004C8F20(); virtual void s6_004C8F20(); virtual void s7_004C8F20(); virtual void s8_004C8F20(); virtual void s9_004C8F20(); virtual G204Q_004C8F20_004C8F20* V28(); };
extern G204C_004C8F20_004C8F20* DAT_00b43cec_004C8F20;
extern G204S_004C8F20_004C8F20* DAT_00b43da8_004C8F20;
char FUN_004C6CA0_004C8F20_004C8F20(void*, unsigned, int);
#pragma code_seg(".text$004C8F20")
char FUN_004C8F20_004C8F20(void* w, unsigned id, bool on, int x, int y)
{
    if (on)
    {
        int mx = DAT_00b43cec_004C8F20->V174() - 1;
        int my = DAT_00b43cec_004C8F20->V178() - 1;
        x = Min__004C8F20(Max__004C8F20(x, 0), mx);
        y = Min__004C8F20(Max__004C8F20(y, 0), my);
        unsigned char b = DAT_00b43da8_004C8F20->V28()->V1c(x, y);
        float f = (float)b * 0.0039215689f;
        return FUN_004C6CA0_004C8F20_004C8F20(w, id, (int)(f * 100.0f));
    }
    return true;
}
#pragma code_seg()
