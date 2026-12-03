struct G61OA_004CC660 { virtual void d0_004CC660(); virtual void d1_004CC660(); virtual void d2_004CC660(); virtual void d3_004CC660(); virtual void d4_004CC660(); virtual void d5_004CC660(); virtual void d6_004CC660(); virtual void d7_004CC660(); virtual void d8_004CC660(); virtual void d9_004CC660(); virtual void d10_004CC660(); virtual void d11_004CC660(); virtual void d12_004CC660(); virtual void d13_004CC660(); virtual void d14_004CC660(); virtual void d15_004CC660(); virtual void d16_004CC660(); virtual void d17_004CC660(); virtual void d18_004CC660(); virtual void d19_004CC660(); virtual void d20_004CC660(); virtual void d21_004CC660(); virtual void d22_004CC660(); virtual void d23_004CC660(); virtual void d24_004CC660(); virtual void d25_004CC660(); virtual void d26_004CC660(); virtual void d27_004CC660(); virtual void d28_004CC660(); virtual void d29_004CC660(); virtual void d30_004CC660(); virtual void d31_004CC660(); virtual void Reg_004CC660(unsigned id_004CC660, void *cb_004CC660, int x_004CC660); };
bool __cdecl G61XA_004CC660(int a_004CC660, int b_004CC660, int c_004CC660, int d_004CC660);
#pragma code_seg(".text$004CC660")
bool __cdecl G61FA_004CC660(int a_004CC660, int b_004CC660, G61OA_004CC660 *o_004CC660, int d_004CC660)
{
    if (!G61XA_004CC660(a_004CC660, b_004CC660, 1, d_004CC660))
        o_004CC660->Reg_004CC660(0x22ba0121, (void *)G61FA_004CC660, d_004CC660);
    return true;
}
#pragma code_seg()
