struct G47C_0043B1D0 { void Ctor_43b100(void *src); char p[48]; };
#pragma code_seg(".text$0043B1D0")
G47C_0043B1D0 *G47F_0043B1D0(G47C_0043B1D0 *a, G47C_0043B1D0 *b, G47C_0043B1D0 *c)
{
    G47C_0043B1D0 *d = c;
    for (; a != b; a++, d++)
        if (d != 0) d->Ctor_43b100(a);
    return d;
}
#pragma code_seg()
