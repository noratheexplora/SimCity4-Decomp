struct G47C_00447040 { void Ctor_446e40(void *src); char p[12]; };
#pragma code_seg(".text$00447040")
G47C_00447040 *G47F_00447040(G47C_00447040 *a, G47C_00447040 *b, G47C_00447040 *c)
{
    G47C_00447040 *d = c;
    for (; a != b; a++, d++)
        if (d != 0) d->Ctor_446e40(a);
    return d;
}
#pragma code_seg()
