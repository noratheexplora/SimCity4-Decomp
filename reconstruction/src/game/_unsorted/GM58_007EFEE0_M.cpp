struct G58E_007EFEE0 { char d[32]; void Copy7de030(const G58E_007EFEE0 *s); };
#pragma code_seg(".text$007EFEE0")
G58E_007EFEE0 *__cdecl F007EFEE0(G58E_007EFEE0 *first, G58E_007EFEE0 *last, G58E_007EFEE0 *dst)
{
    G58E_007EFEE0 *cur = dst;
    for (; first != last; ++first, ++cur)
        if (cur) cur->Copy7de030(first);
    return cur;
}
#pragma code_seg()
