struct G49E_0058EF60 { char d[0x44]; void C58e020(const G49E_0058EF60 *s); };
#pragma code_seg(".text$0058EF60")
G49E_0058EF60 *__cdecl G49F_0058EF60(G49E_0058EF60 *first, G49E_0058EF60 *last, G49E_0058EF60 *dst)
{
    G49E_0058EF60 *d = dst;
    for (; first != last; ++first, ++d)
        if (d) d->C58e020(first);
    return d;
}
#pragma code_seg()
