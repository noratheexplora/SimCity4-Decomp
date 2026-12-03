struct G159_T_006143E0 { int a, b, c; };
#pragma code_seg(".text$006143E0")
G159_T_006143E0* G159_F_006143E0(G159_T_006143E0* first, G159_T_006143E0* last, G159_T_006143E0* dst)
{
    for (int n = last - first; n > 0; --n) {
        G159_T_006143E0 t = *first;
        *dst = t;
        ++first; ++dst;
    }
    return dst;
}
#pragma code_seg()
