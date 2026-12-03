struct E12_007ADD30 { int a, b, c; };
void __cdecl F7ad8d0(E12_007ADD30 *first, E12_007ADD30 *it, E12_007ADD30 val, int cmp);
#pragma code_seg(".text$007ADD30")
void __cdecl F7ADD30(E12_007ADD30 *first, E12_007ADD30 *last, int cmp)
{
    if (first != last) {
        for (E12_007ADD30 *it = first + 1; it != last; ++it)
            F7ad8d0(first, it, *it, cmp);
    }
}
#pragma code_seg()
