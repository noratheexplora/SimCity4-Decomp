void __cdecl FUN_0090cf63_00806990(void *);
struct R806990_00806990 { unsigned vp; void *p; ~R806990_00806990() { vp = 0xa80810; if (p) FUN_0090cf63_00806990(p); } };
struct E806990_00806990 { short x, s; R806990_00806990 r0; int f[3]; R806990_00806990 r; int g[3]; E806990_00806990(const E806990_00806990 &); void Asg(const E806990_00806990 &); };
void __cdecl A806990_00806990(E806990_00806990 *, E806990_00806990 *, int, int, int);
void __cdecl B806990_00806990(E806990_00806990 *, int, int, E806990_00806990, int);
void __cdecl C806990_00806990(E806990_00806990 *, E806990_00806990 *, int);
#pragma code_seg(".text$00806990")
void F806990_00806990(E806990_00806990 *first, E806990_00806990 *middle, E806990_00806990 *last, int unused, int cmp)
{
    A806990_00806990(first, middle, cmp, 0, 0);
    E806990_00806990 * c_127 = middle;
    E806990_00806990 *i = c_127;
    if (i < last)
    {
        do
        {
            if (i->s < first->s)
            {
                E806990_00806990 t(*i);
                i->Asg(*first);
                B806990_00806990(first, 0, c_127 - first, t, cmp);
            }
            i++;
        }
        while (i < last);
    }
    C806990_00806990(first, c_127, cmp);
}
#pragma code_seg()
