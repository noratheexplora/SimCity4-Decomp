struct gm299T735820_00735CB0 { void Ctor_735820(void *src); };
#pragma code_seg(".text$00735CB0")
int gm299X_00735CB0(int a, int b, int c)
{
    int n = (b - a) / 0xb4;
    for (; n > 0; n--) {
        ((gm299T735820_00735CB0 *)c)->Ctor_735820((void *)a);
        a += 0xb4;
        c += 0xb4;
    }
    return c;
}
#pragma code_seg()
