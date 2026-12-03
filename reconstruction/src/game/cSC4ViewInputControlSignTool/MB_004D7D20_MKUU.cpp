struct G138T_004D7D20_004D7D20_004D7D20 { virtual void v0_004D7D20_004D7D20(); virtual void v1_004D7D20_004D7D20(); virtual void v2_004D7D20_004D7D20(); virtual void v3(); virtual void v4(); virtual void v5_004D7D20_004D7D20(); virtual void v6_004D7D20_004D7D20(); virtual void v7_004D7D20_004D7D20(); virtual void v8_004D7D20_004D7D20(); virtual void v9_004D7D20_004D7D20(); virtual void v10_004D7D20_004D7D20(); virtual void v11_004D7D20_004D7D20(); virtual void v12_004D7D20_004D7D20();
 virtual float H(float,float); // 0x34
 virtual void w14_004D7D20_004D7D20(); virtual void w15_004D7D20_004D7D20(); virtual void w16_004D7D20_004D7D20(); virtual void w17_004D7D20_004D7D20(); virtual void w18_004D7D20_004D7D20(); virtual void w19_004D7D20_004D7D20(); virtual void w20_004D7D20_004D7D20(); virtual void w21_004D7D20_004D7D20(); virtual void w22_004D7D20_004D7D20(); virtual void w23_004D7D20_004D7D20(); virtual void w24_004D7D20_004D7D20(); virtual void w25_004D7D20_004D7D20(); virtual void w26_004D7D20_004D7D20(); virtual void w27_004D7D20_004D7D20(); virtual void w28_004D7D20_004D7D20();
 virtual float M(); };
extern G138T_004D7D20_004D7D20_004D7D20 *DAT_00b43cf4_004D7D20_004D7D20;
inline const float &G138mn_004D7D20_004D7D20(const float &a, const float &b) { return (b < a) ? b : a; }
inline const float &G138mx_004D7D20_004D7D20(const float &a, const float &b) { return (a < b) ? b : a; }
struct G138_004D7D20_004D7D20_004D7D20 { float F(float,float); };
#pragma code_seg(".text$004D7D20")
float G138_004D7D20_004D7D20_004D7D20::F(float x, float y)
{
    float a = DAT_00b43cf4_004D7D20_004D7D20->H(x, y);
    float b = DAT_00b43cf4_004D7D20_004D7D20->M();
    return G138mx_004D7D20_004D7D20(a, b);
}
#pragma code_seg()
