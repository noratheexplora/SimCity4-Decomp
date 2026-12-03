struct G16Eff { int a; int b; float f; int i1; int i2; };
#pragma code_seg(".text$006F56A0")
void __stdcall G16Adjust(G16Eff *p, float m)
{
    p->f *= m;
    p->i1 = (int)(p->i1 * m);
    p->i2 = (int)(p->i2 * m);
}
#pragma code_seg()
