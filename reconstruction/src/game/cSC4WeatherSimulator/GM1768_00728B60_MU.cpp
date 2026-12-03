//@@block 00728B60
struct E_728B60_00728B60 { int a, b, c; E_728B60_00728B60() {} E_728B60_00728B60(const E_728B60_00728B60 &o) { a = o.a; b = o.b; c = o.c; } };
struct E2_728B60_00728B60 { int a, b, c; E2_728B60_00728B60(const E2_728B60_00728B60 &o) : a(o.a), b(o.b), c(o.c) {} };
struct Cmp_728B60_00728B60 { int f; };
const E_728B60_00728B60 &__cdecl Median_00726960_00728B60(const E_728B60_00728B60 &a, const E_728B60_00728B60 &b, const E_728B60_00728B60 &c, Cmp_728B60_00728B60 cmp);
E_728B60_00728B60 *__cdecl Part_00726a40_00728B60(E_728B60_00728B60 *f, E_728B60_00728B60 *l, E_728B60_00728B60 piv, Cmp_728B60_00728B60 cmp);
void __cdecl PSort_00728970_00728B60(E_728B60_00728B60 *f, E_728B60_00728B60 *m, E_728B60_00728B60 *l, E_728B60_00728B60 *tag, Cmp_728B60_00728B60 cmp);
#pragma code_seg(".text$00728B60")
void __cdecl Introsort_728B60_00728B60(E_728B60_00728B60 *first, E_728B60_00728B60 *last, E_728B60_00728B60 *tag, int depth, Cmp_728B60_00728B60 cmp)
{
    while (last - first > 16)
    {
        if (depth == 0)
        {
            PSort_00728970_00728B60(first, last, last, 0, cmp);
            return;
        }
        --depth;
        E_728B60_00728B60 *cut = Part_00726a40_00728B60(first, last, E_728B60_00728B60(Median_00726960_00728B60(*first, *(first + (last - first) / 2), *(last - 1), cmp)), cmp);
        Introsort_728B60_00728B60(cut, last, 0, depth, cmp);
        last = cut;
    }
}
#pragma code_seg()
