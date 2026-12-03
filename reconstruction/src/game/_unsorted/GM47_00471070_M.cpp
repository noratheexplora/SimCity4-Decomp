void G47D_004707d0(void *dst, void *src);
struct G47C_00471070 { char p[56]; };
#pragma code_seg(".text$00471070")
G47C_00471070 *G47F_00471070(G47C_00471070 *a, G47C_00471070 *b, G47C_00471070 *c)
{
    G47C_00471070 *d = c;
    for (; a != b; a++, d++)
        G47D_004707d0(d, a);
    return d;
}
#pragma code_seg()
