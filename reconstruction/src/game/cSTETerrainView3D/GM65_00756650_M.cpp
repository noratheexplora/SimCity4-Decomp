struct G65E_00756650 { char d[0x80]; void Copy(const G65E_00756650 *s); };
#pragma code_seg(".text$00756650")
G65E_00756650 * __cdecl F00756650(G65E_00756650 *b, G65E_00756650 *e, G65E_00756650 *d)
{
    G65E_00756650 *r = d;
    for (; b != e; ++b, ++r)
        if (r) r->Copy(b);
    return r;
}
#pragma code_seg()
