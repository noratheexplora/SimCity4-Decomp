#pragma code_seg(".text$00704850")
void __cdecl F704850(int *base, int hole, int top, int val, char (__cdecl *cmp)(int, int))
{
    int parent = (hole - 1) / 2;
    while (hole > top && cmp(base[parent], val)) {
        base[hole] = base[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    base[hole] = val;
}
#pragma code_seg()
