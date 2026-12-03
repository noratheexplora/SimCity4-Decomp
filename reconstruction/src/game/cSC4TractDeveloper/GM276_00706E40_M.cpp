void *__cdecl G276_00706E40_Alloc(unsigned int n);   // 0x90CF54
struct G276_00706E40_E_00706E40 {
    char b[0xc];
    G276_00706E40_E_00706E40 *Ctor_00462F00_00706E40(const G276_00706E40_E_00706E40 *src);
};
struct G276_00706E40_A_00706E40 {
    G276_00706E40_E_00706E40 *Fn_00706E40(unsigned int n, G276_00706E40_E_00706E40 *first, G276_00706E40_E_00706E40 *last);
};
#pragma code_seg(".text$00706E40")
G276_00706E40_E_00706E40 *G276_00706E40_A_00706E40::Fn_00706E40(unsigned int n, G276_00706E40_E_00706E40 *first, G276_00706E40_E_00706E40 *last)
{
    G276_00706E40_E_00706E40 *res = n != 0 ? (G276_00706E40_E_00706E40 *)G276_00706E40_Alloc(n * 0xc) : 0;
    G276_00706E40_E_00706E40 *d = res;
    for (G276_00706E40_E_00706E40 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_00462F00_00706E40(s);
    return res;
}
#pragma code_seg()
