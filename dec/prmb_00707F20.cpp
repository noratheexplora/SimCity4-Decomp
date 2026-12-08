int *__cdecl FUN_00704790(int *, int *, int *);
int *__cdecl FUN_007054e0(int *, int *, int, void *);
void __cdecl FUN_00706f40(int *, int *, int *, int, void *);
#pragma code_seg(".text$00707F20")
void __cdecl F_00707F20(int *first, int *last, int *tag, int depth, void *cmp)
{
    if ((((char *)last - (char *)first) & ~3) > 0x40)
    {
        do
        {
            depth--;
            if (depth == 0)
            {
                FUN_00706f40(first, last, last, 0, cmp);
                return;
            }
            int *mid = first + (last - first) / 2;
            int *m = FUN_00704790(first, mid, last - 1);
            int *p = FUN_007054e0(first, last, (*m), cmp);
            F_00707F20(p, last, 0, depth, cmp);
            last = p;
        }
        while ((((char *)last - (char *)first) & ~3) > 0x40);
    }
}
#pragma code_seg()
