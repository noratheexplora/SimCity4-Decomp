struct T_006B3C70 { int a, b, c; };
#pragma code_seg(".text$006B3C70")
void __cdecl F6b3c70(T_006B3C70 *base, int hole, int top, T_006B3C70 val, char (__cdecl *cmp)(T_006B3C70 *, T_006B3C70 *))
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
