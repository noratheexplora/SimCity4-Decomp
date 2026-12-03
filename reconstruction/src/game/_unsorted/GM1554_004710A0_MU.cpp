//@@block 004710A0
struct E369o_004710A0 { char d[0x38]; };
void __cdecl F369o_4707D0_004710A0(E369o_004710A0 *d, const E369o_004710A0 *s);
#pragma code_seg(".text$004710A0")
E369o_004710A0 *__cdecl G369_4710A0_004710A0(E369o_004710A0 *first, unsigned n, const E369o_004710A0 *s)
{
    E369o_004710A0 *cur = first;
    for (; n > 0; --n, ++cur)
        F369o_4707D0_004710A0(cur, s);
    return cur;
}
#pragma code_seg()



