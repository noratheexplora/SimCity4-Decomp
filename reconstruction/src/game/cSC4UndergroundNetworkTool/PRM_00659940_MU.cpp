//@@block 00659940
struct Grid659_00659940 {
 virtual void s0_00659940(); virtual void s1(); virtual void s2(); virtual void s3_00659940(); virtual void s4_00659940(); virtual void s5_00659940(); virtual void s6_00659940(); virtual void s7_00659940(); virtual void s8_00659940(); virtual void s9_00659940(); virtual void s10_00659940(); virtual void s11_00659940(); virtual void s12_00659940(); virtual void s13_00659940(); virtual void s14_00659940(); virtual void s15_00659940(); virtual void s16_00659940(); virtual void s17_00659940(); virtual void s18_00659940(); virtual void s19_00659940(); virtual void s20_00659940(); virtual void s21_00659940(); virtual void s22_00659940(); virtual void s23_00659940(); virtual void s24_00659940(); virtual void s25_00659940(); virtual void s26_00659940(); virtual void s27_00659940(); virtual void s28_00659940(); virtual void s29_00659940(); virtual void s30_00659940(); virtual void s31_00659940(); virtual void s32_00659940(); virtual void s33_00659940(); virtual void s34_00659940(); virtual void s35_00659940(); virtual void s36_00659940(); virtual void s37_00659940(); virtual void s38_00659940(); virtual void s39_00659940(); virtual void s40_00659940(); virtual void s41_00659940(); virtual void s42_00659940(); virtual void s43_00659940(); virtual void s44_00659940(); virtual void s45_00659940(); virtual void s46_00659940(); virtual void s47_00659940(); virtual void s48_00659940(); virtual void s49_00659940(); virtual void s50_00659940(); virtual void s51_00659940(); virtual void s52_00659940(); virtual void s53_00659940(); virtual void s54_00659940(); virtual void s55_00659940(); virtual void s56_00659940(); virtual void s57_00659940(); virtual void s58_00659940(); virtual void s59_00659940(); virtual void s60_00659940(); virtual void s61_00659940(); virtual void s62_00659940(); virtual void s63_00659940(); virtual void s64_00659940(); virtual void s65_00659940(); virtual void s66_00659940(); virtual void s67_00659940(); virtual void s68_00659940(); virtual void s69_00659940(); virtual void s70_00659940(); virtual void s71_00659940(); virtual void s72_00659940(); virtual void s73_00659940(); virtual void s74_00659940(); virtual void s75_00659940(); virtual void s76_00659940(); virtual void s77_00659940(); virtual void s78_00659940(); virtual void s79_00659940(); virtual void s80_00659940(); virtual void s81_00659940(); virtual void s82_00659940(); virtual void s83_00659940(); virtual void s84_00659940(); virtual void s85_00659940(); virtual void s86_00659940(); virtual void s87_00659940(); virtual void s88_00659940(); virtual void s89_00659940(); virtual void s90_00659940(); virtual void s91_00659940(); virtual void s92_00659940();
    virtual int Rows(); virtual int Cols();
};
struct B2_659_00659940;
struct Msg659_00659940 { virtual void s0_00659940(); virtual void s1(); virtual void s2(); virtual void s3_00659940(); virtual void s4_00659940(); virtual void Post(B2_659_00659940 *o, unsigned long id); };
extern Grid659_00659940 *DAT_00b43cec_00659940;
extern Msg659_00659940 *DAT_00b43ccc_00659940;
struct B0_659_00659940 { virtual void a0_00659940(); int m4; };
struct B1_659_00659940 { virtual bool Update(); };
struct B2_659_00659940 { virtual void c0_00659940(); };
class Full659_00659940 : public B0_659_00659940, public B1_659_00659940, public B2_659_00659940 {
public:
    void Cell_00659940(int r, int c);
    virtual bool Update();
};
#pragma code_seg(".text$00659940")
bool Full659_00659940::Update()
{
    int rows = DAT_00b43cec_00659940->Rows();
    int cols = DAT_00b43cec_00659940->Cols();
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            Cell_00659940(i, j);
        }
    }
    Msg659_00659940 * c_18 = DAT_00b43ccc_00659940;
    c_18->Post(this, 0x99ef1142);
    return true;
}
#pragma code_seg()
