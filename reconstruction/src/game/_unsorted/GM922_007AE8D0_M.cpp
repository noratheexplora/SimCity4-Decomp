//@@block 007AE8D0
struct E_7AE8D0 { int a, b, c; };
struct Cmp_7AE8D0 { int f; };
const E_7AE8D0 &__cdecl Median_007aa920(const E_7AE8D0 &a, const E_7AE8D0 &b, const E_7AE8D0 &c, Cmp_7AE8D0 cmp);
E_7AE8D0 *__cdecl Part_007ad1f0(E_7AE8D0 *f, E_7AE8D0 *l, E_7AE8D0 piv, Cmp_7AE8D0 cmp);
void __cdecl PSort_007ade50(E_7AE8D0 *f, E_7AE8D0 *m, E_7AE8D0 *l, E_7AE8D0 *tag, Cmp_7AE8D0 cmp);
#pragma code_seg(".text$007AE8D0")
void __cdecl Introsort_7AE8D0(E_7AE8D0 *first, E_7AE8D0 *last, E_7AE8D0 *tag, int depth, Cmp_7AE8D0 cmp)
{
    while (last - first > 16)
    {
        if (depth == 0)
        {
            PSort_007ade50(first, last, last, 0, cmp);
            return;
        }
        --depth;
        E_7AE8D0 *cut = Part_007ad1f0(first, last, Median_007aa920(*first, *(first + (last - first) / 2), *(last - 1), cmp), cmp);
        Introsort_7AE8D0(cut, last, 0, depth, cmp);
        last = cut;
    }
}
#pragma code_seg()








