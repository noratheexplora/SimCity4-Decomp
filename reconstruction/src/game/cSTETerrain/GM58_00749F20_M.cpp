struct G58E_00749F20 { char d[76]; void Copy749040(const G58E_00749F20 *s); };
#pragma code_seg(".text$00749F20")
G58E_00749F20 *__cdecl F00749F20(G58E_00749F20 *first, G58E_00749F20 *last, G58E_00749F20 *dst)
{
    G58E_00749F20 *cur = dst;
    for (; first != last; ++first, ++cur)
        if (cur) cur->Copy749040(first);
    return cur;
}
#pragma code_seg()
