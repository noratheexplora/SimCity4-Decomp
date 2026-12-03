//@@block 00522720
struct E_522720 { int d[31]; E_522720(const E_522720 &o); };
struct Cmp_522720 { int f; };
const E_522720 &__cdecl Median_0051c8b0(const E_522720 &a, const E_522720 &b, const E_522720 &c, Cmp_522720 cmp);
E_522720 *__cdecl Part_00522270(E_522720 *f, E_522720 *l, E_522720 piv, Cmp_522720 cmp);
void __cdecl PSort_00522590(E_522720 *f, E_522720 *m, E_522720 *l, E_522720 *tag, Cmp_522720 cmp);
#pragma code_seg(".text$00522720")
void __cdecl Introsort_522720(E_522720 *first, E_522720 *last, E_522720 *tag, int depth, Cmp_522720 cmp)
{
    while (last - first > 16)
    {
        if (depth == 0)
        {
            PSort_00522590(first, last, last, 0, cmp);
            return;
        }
        --depth;
        E_522720 *cut = Part_00522270(first, last, E_522720(Median_0051c8b0(*first, *(first + (last - first) / 2), *(last - 1), cmp)), cmp);
        Introsort_522720(cut, last, 0, depth, cmp);
        last = cut;
    }
}
#pragma code_seg()



