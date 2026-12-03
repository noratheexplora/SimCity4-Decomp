struct G58S_007D0470 { char d[12]; void Copy007cf5b0(const G58S_007D0470 *s); };
struct G58E_007D0470 { int a; G58S_007D0470 s; };
#pragma code_seg(".text$007D0470")
G58E_007D0470 *__cdecl F007D0470(G58E_007D0470 *first, G58E_007D0470 *last, G58E_007D0470 *dst)
{
    G58E_007D0470 *cur = dst;
    for (; first != last; ++first, ++cur)
        if (cur) { cur->a = first->a; cur->s.Copy007cf5b0(&first->s); }
    return cur;
}
#pragma code_seg()
