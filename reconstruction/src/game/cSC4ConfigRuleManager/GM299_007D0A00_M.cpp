struct gm299T7d0950_007D0A00 { void Ctor_7d0950(void *src); };
#pragma code_seg(".text$007D0A00")
int gm299X_007D0A00(int a, int b, int c)
{
    int n = (b - a) / 0x7c;
    for (; n > 0; n--) {
        ((gm299T7d0950_007D0A00 *)c)->Ctor_7d0950((void *)a);
        a += 0x7c;
        c += 0x7c;
    }
    return c;
}
#pragma code_seg()
