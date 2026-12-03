//@@block 005885D0
struct B464430 { int d[3]; void m464430(B464430 *s); };
struct E588 { char a[0xc]; B464430 b; int c; E588 *m50c540(E588 *s); };
#pragma code_seg(".text$005885D0")
E588 *Fn_005885d0(E588 *first, E588 *last, E588 *dest)
{
    for (int n = last - first; n > 0; --n) { dest->m50c540(first); dest->b.m464430(&first->b); dest->c = first->c; ++first; ++dest; }
    return dest;
}
struct E714 { char a[0xc]; int f[4]; E714 *m710ff0(E714 *s); };
#pragma code_seg()




