//@@block 00505D40
struct G319Y_00505D40 { virtual void s0_00505D40(); virtual void s1(); virtual void s2(); virtual void s3_00505D40(); virtual void s4_00505D40(); virtual void s5_00505D40(); virtual int Q(int a); virtual void s7_00505D40(); };
struct G319X_00505D40 { virtual void s0_00505D40(); virtual void s1(); virtual void s2(); virtual void s3_00505D40(); virtual void s4_00505D40(); virtual void s5_00505D40(); virtual void s6_00505D40(); virtual void s7_00505D40(); virtual void s8_00505D40(); virtual void s9_00505D40(); virtual void s10_00505D40(); virtual void s11_00505D40(); virtual void s12_00505D40(); virtual void s13_00505D40(); virtual void s14_00505D40(); virtual void s15_00505D40(); virtual void s16_00505D40(); virtual void s17_00505D40(); virtual void s18_00505D40(); virtual void s19_00505D40(); virtual void s20_00505D40(); virtual void s21_00505D40(); virtual void s22_00505D40(); virtual void s23_00505D40(); virtual void s24_00505D40(); virtual void s25_00505D40(); virtual void s26_00505D40(); virtual void s27_00505D40(); virtual void s28_00505D40(); virtual void s29_00505D40(); virtual void s30_00505D40(); virtual void s31_00505D40(); virtual void s32_00505D40(); virtual void s33_00505D40(); virtual void s34_00505D40(); virtual void s35_00505D40(); virtual void s36_00505D40(); virtual void s37_00505D40(); virtual void s38_00505D40(); virtual void s39_00505D40(); virtual void s40_00505D40(); virtual void s41_00505D40(); virtual void s42_00505D40(); virtual void s43_00505D40(); virtual void s44_00505D40(); virtual void s45_00505D40(); virtual void s46_00505D40(); virtual void s47_00505D40(); virtual G319Y_00505D40 *G(); };
extern G319X_00505D40 *DAT_00b43cec_00505D40;
struct G319Z_00505D40 { char pad[0x1c4]; int h; int F(); };
#pragma code_seg(".text$00505D40")
int G319Z_00505D40::F()
{
    int r = 0;
    if (h != 0 && DAT_00b43cec_00505D40) {
        G319Y_00505D40 *y = DAT_00b43cec_00505D40->G();
        if (y) r = y->Q(h);
    }
    return r;
}
#pragma code_seg()




