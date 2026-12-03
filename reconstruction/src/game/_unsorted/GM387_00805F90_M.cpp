struct E_00805F90 { char d[0x2c]; E_00805F90(const E_00805F90 &o); };
typedef char (*Cmp)(E_00805F90 *, E_00805F90 *);
void __cdecl FUN_008058d0(E_00805F90 *, int, int, E_00805F90, Cmp);
#pragma code_seg(".text$00805F90")
void __cdecl FUN_00805f90(E_00805F90 *first, E_00805F90 *last, Cmp cmp)
{
    int n = last - first;
    if (n >= 2) {
        int parent = (n - 2) / 2;
        E_00805F90 *p = first + parent;
        for (;;) {
            FUN_008058d0(first, parent, n, *p, cmp);
            if (parent == 0) break;
            --parent;
            --p;
        }
    }
}
#pragma code_seg()

