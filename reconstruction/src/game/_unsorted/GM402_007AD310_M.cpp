struct E12_007AD310 { int a, b, c; };
void __cdecl FUN_007ac4d0(E12_007AD310 *, int, int, E12_007AD310, int);
#pragma code_seg(".text$007AD310")
void __cdecl FUN_007ad310(E12_007AD310 *first, E12_007AD310 *last, int cmp)
{
    int n = last - first;
    if (n >= 2) {
        int parent = (n - 2) / 2;
        E12_007AD310 *p = first + parent;
        FUN_007ac4d0(first, parent, n, *p, cmp);
        while (parent != 0) {
            --parent;
            --p;
            FUN_007ac4d0(first, parent, n, *p, cmp);
        }
    }
}
#pragma code_seg()

