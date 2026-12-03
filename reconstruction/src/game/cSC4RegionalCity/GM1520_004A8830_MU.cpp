//@@block 004A8830
struct E_8830_004A8830 { int a, b, c, d; };
struct Tag_8830_004A8830 { Tag_8830_004A8830() {} };
typedef bool (__cdecl *Cmp_8830)(const E_8830_004A8830 &, const E_8830_004A8830 &);
E_8830_004A8830 *__cdecl CB_8830_004A8830(E_8830_004A8830 *, E_8830_004A8830 *, E_8830_004A8830 *, const Tag_8830_004A8830 &, int *);
void __cdecl ULI_8830_004A8830(E_8830_004A8830 *last, E_8830_004A8830 v, Cmp_8830 c);
#pragma code_seg(".text$004A8830")
void __cdecl LI_8830_004A8830(E_8830_004A8830 *first, E_8830_004A8830 *last, E_8830_004A8830 v, Cmp_8830 c)
{
    if (c(v, *first))
    {
        CB_8830_004A8830(first, last, last + 1, Tag_8830_004A8830(), (int *)0);
        *first = v;
    }
    else
        ULI_8830_004A8830(last, v, c);
}
#pragma code_seg()



