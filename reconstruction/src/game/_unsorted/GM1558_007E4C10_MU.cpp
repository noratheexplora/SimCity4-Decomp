//@@block 007E4C10
struct E369p_007E4C10 { char d[0x24]; };
void __cdecl F369p_7CF4C0_007E4C10(E369p_007E4C10 *d, const E369p_007E4C10 *s);
#pragma code_seg(".text$007E4C10")
E369p_007E4C10 *__cdecl G369_7E4C10_007E4C10(E369p_007E4C10 *d, unsigned n, const E369p_007E4C10 *s)
{
    E369p_007E4C10 *cur = d;
    for (; n > 0; --n, ++cur)
        F369p_7CF4C0_007E4C10(cur, s);
    return cur;
}
#pragma code_seg()


