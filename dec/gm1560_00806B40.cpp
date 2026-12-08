//@@block 00806B40
struct E_806B40_s00806B40 { int a, b, c; };
struct Cmp_806B40_s00806B40 { int f; };
const E_806B40_s00806B40 &__cdecl Median_00805e40(const E_806B40_s00806B40 &a, const E_806B40_s00806B40 &b, const E_806B40_s00806B40 &c, Cmp_806B40_s00806B40 cmp);
E_806B40_s00806B40 *__cdecl Part_007ad1f0(E_806B40_s00806B40 *f, E_806B40_s00806B40 *l, E_806B40_s00806B40 piv, Cmp_806B40_s00806B40 cmp);
void __cdecl PSort_00806990(E_806B40_s00806B40 *f, E_806B40_s00806B40 *m, E_806B40_s00806B40 *l, E_806B40_s00806B40 *tag, Cmp_806B40_s00806B40 cmp);
#pragma code_seg(".text$00806B40")
void __cdecl Introsort_806B40(E_806B40_s00806B40 *first, E_806B40_s00806B40 *last, E_806B40_s00806B40 *tag, int depth, Cmp_806B40_s00806B40 cmp)
{
    while (last - first > 16)
    {
        if (depth == 0)
        {
            PSort_00806990(first, last, last, 0, cmp);
            return;
        }
        --depth;
        E_806B40_s00806B40 *cut = Part_007ad1f0(first, last, Median_00805e40(*first, *(first + (last - first) / 2), *(last - 1), cmp), cmp);
        Introsort_806B40(cut, last, 0, depth, cmp);
        last = cut;
    }
}
#pragma code_seg()









