struct gm299T63fcd0_006412B0 { void Ctor_63fcd0(void *src); };
#pragma code_seg(".text$006412B0")
int gm299X_006412B0(int a, int b, int c)
{
    int n = (b - a) / 0x178;
    for (; n > 0; n--) {
        ((gm299T63fcd0_006412B0 *)c)->Ctor_63fcd0((void *)a);
        a += 0x178;
        c += 0x178;
    }
    return c;
}
#pragma code_seg()
