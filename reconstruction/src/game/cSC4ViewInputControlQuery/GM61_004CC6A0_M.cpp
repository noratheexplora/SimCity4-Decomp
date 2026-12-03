struct G61OB_004CC6A0 { virtual void d0_004CC6A0(); virtual void d1_004CC6A0(); virtual void d2_004CC6A0(); virtual void d3_004CC6A0(); virtual void d4_004CC6A0(); virtual void d5_004CC6A0(); virtual void d6_004CC6A0(); virtual void d7_004CC6A0(); virtual void d8_004CC6A0(); virtual void d9_004CC6A0(); virtual void d10_004CC6A0(); virtual void d11_004CC6A0(); virtual void d12_004CC6A0(); virtual void d13_004CC6A0(); virtual void d14_004CC6A0(); virtual void d15_004CC6A0(); virtual void d16_004CC6A0(); virtual void d17_004CC6A0(); virtual void d18_004CC6A0(); virtual void d19_004CC6A0(); virtual void d20_004CC6A0(); virtual void d21_004CC6A0(); virtual void d22_004CC6A0(); virtual void d23_004CC6A0(); virtual void d24_004CC6A0(); virtual void d25_004CC6A0(); virtual void d26_004CC6A0(); virtual void d27_004CC6A0(); virtual void d28_004CC6A0(); virtual void d29_004CC6A0(); virtual void d30_004CC6A0(); virtual void d31_004CC6A0(); virtual void Reg_004CC6A0(unsigned id_004CC6A0, void *cb_004CC6A0, int x_004CC6A0); };
bool __cdecl G61XB_004CC6A0(int a_004CC6A0, int b_004CC6A0, int c_004CC6A0, int d_004CC6A0);
#pragma code_seg(".text$004CC6A0")
bool __cdecl G61FB_004CC6A0(int a_004CC6A0, int b_004CC6A0, G61OB_004CC6A0 *o_004CC6A0, int d_004CC6A0)
{
    if (!G61XB_004CC6A0(a_004CC6A0, b_004CC6A0, 0, d_004CC6A0))
        o_004CC6A0->Reg_004CC6A0(0x22ba0121, (void *)G61FB_004CC6A0, d_004CC6A0);
    return true;
}
#pragma code_seg()
