struct E7ADE50_007ADE50 { int a, b, c; };
void __cdecl A7ADE50(E7ADE50_007ADE50 *, E7ADE50_007ADE50 *, int, int, int);
void __cdecl B7ADE50(E7ADE50_007ADE50 *, int, int, E7ADE50_007ADE50, int);
void __cdecl C7ADE50(E7ADE50_007ADE50 *, E7ADE50_007ADE50 *, int);
#pragma code_seg(".text$007ADE50")
void F7ADE50(E7ADE50_007ADE50 *first, E7ADE50_007ADE50 *middle, E7ADE50_007ADE50 *last, int unused, int cmp)
{
    A7ADE50(first, middle, cmp, 0, 0);
    for (E7ADE50_007ADE50 *i = middle; i < last; ++i) {
        int d = (1 << i->c) - (1 << first->c) - first->b - first->a + i->b + i->a;
        if (d < 0 || (d == 0 && i->a < first->a)) {
            E7ADE50_007ADE50 v = *i;
            *i = *first;
            B7ADE50(first, 0, middle - first, v, cmp);
        }
    }
    C7ADE50(first, middle, cmp);
}
#pragma code_seg()

