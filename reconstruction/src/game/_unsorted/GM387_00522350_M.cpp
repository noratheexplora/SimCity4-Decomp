struct E_00522350 { char d[0x7c]; E_00522350(const E_00522350 &o); };
typedef char (*Cmp)(E_00522350 *, E_00522350 *);
void __cdecl FUN_00521bb0(E_00522350 *, int, int, E_00522350, Cmp);
#pragma code_seg(".text$00522350")
void __cdecl FUN_00522350(E_00522350 *first, E_00522350 *last, Cmp cmp)
{
    int n = last - first;
    if (n >= 2) {
        int parent = (n - 2) / 2;
        E_00522350 *p = first + parent;
        for (;;) {
            FUN_00521bb0(first, parent, n, *p, cmp);
            if (parent == 0) break;
            --parent;
            --p;
        }
    }
}
#pragma code_seg()

