//@@block 004402B0
extern float DAT_00b21044_f_004402B0;
struct G224F_V3_004402B0 { float x, y, z; G224F_V3_004402B0() : x(DAT_00b21044_f_004402B0), y(DAT_00b21044_f_004402B0), z(DAT_00b21044_f_004402B0) {} };
struct G224F_City_004402B0 {
    virtual void s0_004402B0();
    virtual void s1();
    virtual void s2();
    virtual void s3_004402B0();
    virtual void s4_004402B0();
    virtual void s5_004402B0();
    virtual void s6_004402B0();
    virtual void s7_004402B0();
    virtual void s8_004402B0();
    virtual void s9_004402B0();
    virtual void s10_004402B0();
    virtual void s11_004402B0();
    virtual void s12_004402B0();
    virtual void s13_004402B0();
    virtual void s14_004402B0();
    virtual void s15_004402B0();
    virtual void s16_004402B0();
    virtual void s17_004402B0();
    virtual void s18_004402B0();
    virtual void s19_004402B0();
    virtual void s20_004402B0();
    virtual void s21_004402B0();
    virtual void s22_004402B0();
    virtual void s23_004402B0();
    virtual void s24_004402B0();
    virtual void s25_004402B0();
    virtual void s26_004402B0();
    virtual void s27_004402B0();
    virtual void s28_004402B0();
    virtual void s29_004402B0();
    virtual void s30_004402B0();
    virtual void s31_004402B0();
    virtual void s32_004402B0();
    virtual void s33_004402B0();
    virtual void s34_004402B0();
    virtual void s35_004402B0();
    virtual void s36_004402B0();
    virtual void s37_004402B0();
    virtual void s38_004402B0();
    virtual void s39_004402B0();
    virtual void s40_004402B0();
    virtual void s41_004402B0();
    virtual void s42_004402B0();
    virtual void s43_004402B0();
    virtual void s44_004402B0();
    virtual void s45_004402B0();
    virtual void s46_004402B0();
    virtual void s47_004402B0();
    virtual void s48_004402B0();
    virtual void s49_004402B0();
    virtual void s50_004402B0();
    virtual void s51_004402B0();
    virtual void s52_004402B0();
    virtual void s53_004402B0();
    virtual void s54_004402B0();
    virtual void s55_004402B0();
    virtual void s56_004402B0();
    virtual void s57_004402B0();
    virtual void s58_004402B0();
    virtual void s59_004402B0();
    virtual void s60_004402B0();
    virtual void s61_004402B0();
    virtual void s62_004402B0();
    virtual void s63_004402B0();
    virtual void s64_004402B0();
    virtual void s65_004402B0();
    virtual void s66_004402B0();
    virtual void s67_004402B0();
    virtual void s68_004402B0();
    virtual void s69_004402B0();
    virtual void s70_004402B0();
    virtual void s71_004402B0();
    virtual void s72_004402B0();
    virtual void s73_004402B0();
    virtual void s74_004402B0();
    virtual void s75_004402B0();
    virtual void s76_004402B0();
    virtual void s77_004402B0();
    virtual void s78_004402B0();
    virtual void s79_004402B0();
    virtual void s80_004402B0();
    virtual void s81_004402B0();
    virtual void s82_004402B0();
    virtual void s83_004402B0();
    virtual void s84_004402B0();
    virtual void s85_004402B0();
    virtual void s86_004402B0();
    virtual void s87_004402B0();
    virtual void s88_004402B0();
    virtual void s89_004402B0();
    virtual void s90_004402B0();
    virtual void s91_004402B0();
    virtual void s92_004402B0();
    virtual void s93_004402B0();
    virtual void s94_004402B0();
    virtual void s95_004402B0();
    virtual void s96_004402B0();
    virtual void s97_004402B0();
    virtual void s98_004402B0();
    virtual bool Chk(long a, long b);
};
struct G224F_Cam_004402B0 { void Set(G224F_V3_004402B0 *v); };
struct G224F_Rend_004402B0 {
    virtual void s0_004402B0();
    virtual void s1();
    virtual void s2();
    virtual void s3_004402B0();
    virtual void s4_004402B0();
    virtual void s5_004402B0();
    virtual void s6_004402B0();
    virtual void s7_004402B0();
    virtual void s8_004402B0();
    virtual void s9_004402B0();
    virtual void s10_004402B0();
    virtual void s11_004402B0();
    virtual void s12_004402B0();
    virtual void s13_004402B0();
    virtual void s14_004402B0();
    virtual void s15_004402B0();
    virtual G224F_Cam_004402B0 *Cam();
    virtual void Done(G224F_Cam_004402B0 *c);
};
struct G224F_Terr_004402B0 {
    virtual void s0_004402B0();
    virtual void s1();
    virtual void s2();
    virtual void s3_004402B0();
    virtual void s4_004402B0();
    virtual void s5_004402B0();
    virtual float Scale();
    virtual void s7_004402B0();
    virtual void s8_004402B0();
    virtual void s9_004402B0();
    virtual void s10_004402B0();
    virtual void s11_004402B0();
    virtual void s12_004402B0();
    virtual float Height(float x, float z);
};
extern G224F_City_004402B0 *DAT_00b43cec_004402B0;
extern G224F_Rend_004402B0 *DAT_00b43dd0_004402B0;
extern G224F_Terr_004402B0 *DAT_00b43cf4_004402B0;
struct G224F_S_004402B0 {
    static void __stdcall F(long a, long b);
};
template <class T> inline T *W_addr_004402B0(T &r) { return &r; }
#pragma code_seg(".text$004402B0")
void __stdcall G224F_S_004402B0::F(long a, long b)
{
    G224F_Cam_004402B0 *c;
    {
        G224F_City_004402B0 * c_503;
        c_503 = DAT_00b43cec_004402B0;
        if (c_503 && c_503->Chk(a, b))
        {
            G224F_Rend_004402B0 *r;
            r = DAT_00b43dd0_004402B0;
            if (r != 0)
            {
                G224F_Rend_004402B0 * c_517;
                c_517 = r;
                G224F_Cam_004402B0 * c_773 = c;
                c = c_517->Cam();
                G224F_Cam_004402B0 * c_723 = c;
                if (c_723)
                {
                    G224F_V3_004402B0 v;
                    {
                        G224F_Terr_004402B0 *t;
                        t = (*(G224F_Terr_004402B0 * *)&DAT_00b43cf4_004402B0);
                        *W_addr_004402B0(v.x) = (float)a * t->Scale();
                        *W_addr_004402B0(v.z) = (float)b * t->Scale();
                        *W_addr_004402B0(v.y) = t->Height(v.x, v.z);
                    }
                    {
                        G224F_V3_004402B0 * a_464 = &v;
                        G224F_Cam_004402B0 * c_489 = c;
                        c_489->Set(a_464);
                    }
                    c_517->Done(c);
                }
            }
        }
    }
}
#pragma code_seg()


