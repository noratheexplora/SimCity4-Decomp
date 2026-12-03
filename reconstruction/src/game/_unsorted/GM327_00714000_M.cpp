struct T_00714000 { void Ctor_710ff0(void *src); int a, b, c, d; };
#pragma code_seg(".text$00714000")
int gm327X_00714000(int a, int b, int c)
{
    int n = (b - a) / 0x1c;
    for (; n > 0; n--) {
        ((T_00714000 *)c)->Ctor_710ff0((void *)a);
        ((int*)c)[3] = ((int*)a)[3];
        ((int*)c)[4] = ((int*)a)[4];
        ((int*)c)[5] = ((int*)a)[5];
        ((int*)c)[6] = ((int*)a)[6];
        a += 0x1c;
        c += 0x1c;
    }
    return c;
}
#pragma code_seg()
