int FUN_004426c0(int, int, int, int, int);
#pragma code_seg(".text$005C2380")
int G176_005C2380(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    int last;
    int r;
    if (a3 == a4) return a2;
    last = a2;
    r = FUN_004426c0(a1, a2, a3, a4, a7);
    for (; r != a2; r = FUN_004426c0(r + 1, a2, a3, a4, a7))
        last = r;
    return last;
}
#pragma code_seg()
