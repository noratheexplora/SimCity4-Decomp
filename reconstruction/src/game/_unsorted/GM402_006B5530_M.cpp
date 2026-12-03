struct E12_006B5530 { int a, b, c; };
void __cdecl FUN_006b4a90(E12_006B5530 *, int, int, E12_006B5530, int);
#pragma code_seg(".text$006B5530")
void __cdecl FUN_006b5530(E12_006B5530 *first, E12_006B5530 *last, int cmp)
{
    int n = last - first;
    if (n >= 2) {
        int parent = (n - 2) / 2;
        E12_006B5530 *p = first + parent;
        FUN_006b4a90(first, parent, n, *p, cmp);
        while (parent != 0) {
            --parent;
            --p;
            FUN_006b4a90(first, parent, n, *p, cmp);
        }
    }
}
#pragma code_seg()

