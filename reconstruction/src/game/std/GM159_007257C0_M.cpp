struct G159_T_007257C0 { int a, b, c, d; };
#pragma code_seg(".text$007257C0")
G159_T_007257C0* G159_F_007257C0(G159_T_007257C0* first, G159_T_007257C0* last, G159_T_007257C0* dst)
{
    for (int n = last - first; n > 0; --n) {
        G159_T_007257C0 t = *first;
        *dst = t;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
