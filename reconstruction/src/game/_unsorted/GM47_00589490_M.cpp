struct G47C_00589490 { void Ctor_5888a0(void *src); char p[108]; };
#pragma code_seg(".text$00589490")
G47C_00589490 *G47F_00589490(G47C_00589490 *a, G47C_00589490 *b, G47C_00589490 *c)
{
    G47C_00589490 *d = c;
    for (; a != b; a++, d++)
        if (d != 0) d->Ctor_5888a0(a);
    return d;
}
#pragma code_seg()
