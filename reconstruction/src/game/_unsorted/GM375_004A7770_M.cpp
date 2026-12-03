struct E16_004A7770 { int a, b, c, d; };
#pragma code_seg(".text$004A7770")
void __cdecl FUN_004a7770(E16_004A7770 *base, int hole, int top, E16_004A7770 val, char (__cdecl *cmp)(E16_004A7770 *, E16_004A7770 *))
{
    int parent = (hole - 1) / 2;
    while (hole > top && cmp(base + parent, &val)) {
        base[hole] = base[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    base[hole] = val;
}
#pragma code_seg()

