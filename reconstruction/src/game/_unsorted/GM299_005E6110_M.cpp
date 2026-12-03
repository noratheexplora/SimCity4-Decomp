struct gm299T5e5f90_005E6110 { void Ctor_5e5f90(void *src); };
#pragma code_seg(".text$005E6110")
int gm299X_005E6110(int a, int b, int c)
{
    int n = (b - a) / 0x3c;
    for (; n > 0; n--) {
        ((gm299T5e5f90_005E6110 *)c)->Ctor_5e5f90((void *)a);
        a += 0x3c;
        c += 0x3c;
    }
    return c;
}
#pragma code_seg()
