struct G58E_005E60E0 { char d[0x3c]; void Copy5e5ea0(const G58E_005E60E0 *s); };
#pragma code_seg(".text$005E60E0")
G58E_005E60E0 *__cdecl F005E60E0(G58E_005E60E0 *first, G58E_005E60E0 *last, G58E_005E60E0 *dst)
{
    G58E_005E60E0 *cur = dst;
    for (; first != last; ++first, ++cur)
        if (cur) cur->Copy5e5ea0(first);
    return cur;
}
#pragma code_seg()
