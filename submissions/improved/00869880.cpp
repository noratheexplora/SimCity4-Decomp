// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned char g_n_00b50958;
extern signed char g_tbl_00b50be0[];
#pragma code_seg(".text$00869880")
void G92M_00869880(int a, short *out)
{
    unsigned char hi = (unsigned char)(a >> 8);
    for (int i = 0; i < g_n_00b50958; i++)
        out[i] = (short)(g_tbl_00b50be0[i + hi * 4] * 258);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
// improves: 00869880
