struct E16_004A8C90 { int a, b, c, d; };
void __cdecl F4a8830(E16_004A8C90 *first, E16_004A8C90 *it, E16_004A8C90 val, int cmp);
#pragma code_seg(".text$004A8C90")
void __cdecl F4A8C90(E16_004A8C90 *first, E16_004A8C90 *last, int cmp)
{
    if (first != last) {
        for (E16_004A8C90 *it = first + 1; it != last; ++it)
            F4a8830(first, it, *it, cmp);
    }
}
#pragma code_seg()
