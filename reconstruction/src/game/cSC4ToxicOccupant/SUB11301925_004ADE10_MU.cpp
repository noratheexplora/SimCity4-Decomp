struct G138A_004ADE10_004ADE10 { virtual void p0_004ADE10(); virtual void p1(); virtual void p2_004ADE10(); virtual void p3_004ADE10(); virtual void p4_004ADE10(); virtual void p5_004ADE10(); virtual void p6_004ADE10(); virtual void p7_004ADE10(); virtual void p8_004ADE10(); virtual void p9_004ADE10(); virtual void p10_004ADE10(); virtual void p11_004ADE10(); virtual void p12_004ADE10(); virtual void p13_004ADE10(); virtual void p14_004ADE10(); virtual void p15_004ADE10(); virtual void p16_004ADE10(); virtual void p17_004ADE10(); virtual void p18_004ADE10(); virtual void p19_004ADE10(); virtual void p20_004ADE10(); virtual void p21_004ADE10(); virtual void p22_004ADE10(); virtual void p23_004ADE10(); virtual void p24_004ADE10(); virtual void p25_004ADE10(); virtual void p26_004ADE10(); virtual void p27_004ADE10(); virtual void p28_004ADE10(); virtual void p29_004ADE10(); virtual void p30_004ADE10(); virtual void p31_004ADE10(); virtual void p32_004ADE10(); virtual void p33_004ADE10(); virtual void p34_004ADE10(); virtual void p35_004ADE10(); virtual void p36_004ADE10(); virtual void p37_004ADE10(); virtual void p38_004ADE10(); virtual void p39_004ADE10(); virtual void p40_004ADE10(); virtual void p41_004ADE10(); virtual void p42_004ADE10(); virtual void p43_004ADE10(); virtual void p44_004ADE10(); virtual void p45_004ADE10(); virtual void p46_004ADE10(); virtual void p47_004ADE10(); virtual void p48_004ADE10(); virtual void p49_004ADE10(); virtual void p50_004ADE10(); virtual void p51_004ADE10(); virtual void p52_004ADE10(); virtual void p53_004ADE10(); virtual void p54_004ADE10(); virtual void p55_004ADE10(); virtual void p56_004ADE10(); virtual void p57_004ADE10(); virtual void p58_004ADE10(); virtual void p59_004ADE10(); virtual void p60_004ADE10(); virtual void p61_004ADE10(); virtual void p62_004ADE10(); virtual void p63_004ADE10(); virtual void p64_004ADE10(); virtual void p65_004ADE10(); virtual void p66_004ADE10(); virtual void p67_004ADE10(); virtual void p68_004ADE10(); virtual void p69_004ADE10(); virtual void p70_004ADE10(); virtual void p71_004ADE10(); virtual void p72_004ADE10(); virtual void p73_004ADE10(); virtual void p74_004ADE10(); virtual void p75_004ADE10(); virtual void p76_004ADE10(); virtual void p77_004ADE10(); virtual void p78_004ADE10(); virtual void p79_004ADE10(); virtual void p80_004ADE10(); virtual void p81_004ADE10(); virtual void p82_004ADE10(); virtual void p83_004ADE10(); virtual void p84_004ADE10(); virtual void p85_004ADE10(); virtual void p86_004ADE10(); virtual void p87_004ADE10(); virtual void p88_004ADE10(); virtual void p89_004ADE10(); virtual void p90_004ADE10(); virtual void p91_004ADE10(); virtual void p92_004ADE10(); virtual void p93_004ADE10(); virtual void p94_004ADE10(); virtual void p95_004ADE10(); virtual void p96_004ADE10(); virtual void Conv(int x, int z, float *a, float *b); };
struct G138B_004ADE10_004ADE10 { virtual void p0_004ADE10(); virtual void p1(); virtual void p2_004ADE10(); virtual void p3_004ADE10(); virtual void p4_004ADE10(); virtual void p5_004ADE10(); virtual void p6_004ADE10(); virtual void p7_004ADE10(); virtual void p8_004ADE10(); virtual void p9_004ADE10(); virtual void p10_004ADE10(); virtual void p11_004ADE10(); virtual void p12_004ADE10(); virtual float H(float a, float b); };
extern G138A_004ADE10_004ADE10 *DAT_00b43cec_004ADE10;
extern G138B_004ADE10_004ADE10 *DAT_00b43cf4_004ADE10;
struct V3_004ADE10_004ADE10 { float x, y, z; V3_004ADE10_004ADE10& operator=(const V3_004ADE10_004ADE10& o) { x=o.x; y=o.y; z=o.z; return *this; } };
struct G138_004ADE10_004ADE10 {
	char pad[0x40]; int x, z; char pad2[8]; V3_004ADE10_004ADE10 pos;
	void F004adcf0_004ADE10();
	void SetCell(int ax, int az);
};
#pragma code_seg(".text$004ADE10")
void G138_004ADE10_004ADE10::SetCell(int ax, int az)
{
    V3_004ADE10_004ADE10 v;
    DAT_00b43cec_004ADE10->Conv(ax, az, &v.x, &v.z);
    v.y = DAT_00b43cf4_004ADE10->H(v.x, v.z);
    pos = v;
    F004adcf0_004ADE10();
    z = az;
    x = ax;
}
#pragma code_seg()
// submitted: wave3-c; model claude-opus-5-5
