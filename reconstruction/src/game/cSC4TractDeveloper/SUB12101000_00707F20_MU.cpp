int *__cdecl FUN_00704790_00707F20(int *, int *, int *, void *);
int *__cdecl FUN_007054e0_00707F20(int *, int *, int, void *);
void __cdecl FUN_00706f40_00707F20(int *, int *, int *, int *, void *);
#pragma code_seg(".text$00707F20")
void __cdecl F_00707F20_00707F20(int *first, int *last, int *tag, int depth, void *cmp)
{
    while (last - first > 16)
    {
        if (depth == 0)
        {
            FUN_00706f40_00707F20(first, last, last, 0, cmp);
            return;
        }
        --depth;
        int *p = FUN_007054e0_00707F20(first, last, *FUN_00704790_00707F20(first, first + (last - first) / 2, last - 1, cmp), cmp);
        F_00707F20_00707F20(p, last, 0, depth, cmp);
        last = p;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
