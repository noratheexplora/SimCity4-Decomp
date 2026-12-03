void *__cdecl G276_0043B290_Alloc(unsigned int n);   // 0x90CF54
struct G276_0043B290_E_0043B290 {
    char b[0x30];
    G276_0043B290_E_0043B290 *Ctor_0043B100_0043B290(const G276_0043B290_E_0043B290 *src);
};
struct G276_0043B290_A_0043B290 {
    G276_0043B290_E_0043B290 *Fn_0043B290(unsigned int n, G276_0043B290_E_0043B290 *first, G276_0043B290_E_0043B290 *last);
};
#pragma code_seg(".text$0043B290")
G276_0043B290_E_0043B290 *G276_0043B290_A_0043B290::Fn_0043B290(unsigned int n, G276_0043B290_E_0043B290 *first, G276_0043B290_E_0043B290 *last)
{
    G276_0043B290_E_0043B290 *res = n != 0 ? (G276_0043B290_E_0043B290 *)G276_0043B290_Alloc(n * 0x30) : 0;
    G276_0043B290_E_0043B290 *d = res;
    for (G276_0043B290_E_0043B290 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_0043B100_0043B290(s);
    return res;
}
#pragma code_seg()
