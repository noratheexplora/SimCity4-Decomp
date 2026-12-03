struct G47C_00511960 { void Ctor_510fa0(void *src); char p[108]; };
#pragma code_seg(".text$00511960")
G47C_00511960 *G47F_00511960(G47C_00511960 *a, G47C_00511960 *b, G47C_00511960 *c)
{
    G47C_00511960 *d = c;
    for (; a != b; a++, d++)
        if (d != 0) d->Ctor_510fa0(a);
    return d;
}
#pragma code_seg()
