struct G58E_005A63F0 { char d[0x3c]; void Copy5a6220(const G58E_005A63F0 *s); };
#pragma code_seg(".text$005A63F0")
G58E_005A63F0 *__cdecl F005A63F0(G58E_005A63F0 *first, G58E_005A63F0 *last, G58E_005A63F0 *dst)
{
    G58E_005A63F0 *cur = dst;
    for (; first != last; ++first, ++cur)
        if (cur) cur->Copy5a6220(first);
    return cur;
}
#pragma code_seg()
