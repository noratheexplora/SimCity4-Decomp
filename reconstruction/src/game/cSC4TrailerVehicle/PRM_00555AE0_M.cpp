struct G61O_00555AE0 { virtual void d0_00555AE0(); virtual void d1_00555AE0(); virtual void d2_00555AE0(); virtual void d3_00555AE0(); virtual void d4_00555AE0(); virtual void d5_00555AE0(); virtual void d6_00555AE0(); virtual void d7_00555AE0(); virtual void d8_00555AE0(); virtual void d9_00555AE0(); virtual void d10_00555AE0(); virtual void d11_00555AE0(); virtual void d12_00555AE0(); virtual void d13_00555AE0(); virtual void d14_00555AE0(); virtual void d15_00555AE0(); virtual void d16_00555AE0(); virtual void d17_00555AE0(); virtual void d18_00555AE0(); virtual void d19_00555AE0(); virtual void d20_00555AE0(); virtual void d21_00555AE0(); virtual void d22_00555AE0(); virtual void d23_00555AE0(); virtual void d24_00555AE0(); virtual void d25_00555AE0(); virtual void d26_00555AE0(); virtual void d27_00555AE0(); virtual void d28_00555AE0(); virtual void d29_00555AE0(); virtual void d30_00555AE0(); virtual void d31_00555AE0(); virtual void d32_00555AE0(); virtual void d33_00555AE0(); virtual void d34_00555AE0(); virtual void d35_00555AE0(); virtual void d36_00555AE0(); virtual void d37_00555AE0(); virtual void d38_00555AE0(); virtual void d39_00555AE0(); virtual void d40_00555AE0(); virtual void d41_00555AE0(); virtual void d42_00555AE0(); virtual void d43_00555AE0(); virtual void d44_00555AE0(); virtual void d45_00555AE0(); virtual void d46_00555AE0(); virtual void d47_00555AE0(); virtual void d48_00555AE0(); virtual void d49_00555AE0(); virtual void d50_00555AE0(); virtual void d51_00555AE0(); virtual void d52_00555AE0(); virtual void d53_00555AE0(); virtual void d54_00555AE0(); virtual void d55_00555AE0(); virtual void d56_00555AE0(); virtual void d57_00555AE0(); virtual void d58_00555AE0(); virtual void d59_00555AE0(); virtual void d60_00555AE0(); virtual void d61_00555AE0(); virtual void d62_00555AE0(); virtual void d63_00555AE0(); virtual void d64_00555AE0(); virtual void d65_00555AE0(); virtual void Act_00555AE0(); };
struct G61H_00555AE0 { char pad_00555AE0[0x2c4]; G61O_00555AE0 **a_00555AE0; G61O_00555AE0 **b_00555AE0; void Base_00555AE0(); void M_00555AE0(); };
#pragma code_seg(".text$00555AE0")
void G61H_00555AE0::M_00555AE0()
{
    G61O_00555AE0 ** c_8 = *(G61O_00555AE0 ** volatile*)&a_00555AE0;
    if (c_8 == b_00555AE0)
    {
        Base_00555AE0();
    }
    else
    {
        b_00555AE0[-1]->Act_00555AE0();
    }
}
#pragma code_seg()
