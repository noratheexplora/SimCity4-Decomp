void *__cdecl G276_0058A460_Alloc(unsigned int n);   // 0x90CF54
struct G276_0058A460_E_0058A460 {
    char b[0x6c];
    G276_0058A460_E_0058A460 *Ctor_005888A0_0058A460(const G276_0058A460_E_0058A460 *src);
};
struct G276_0058A460_A_0058A460 {
    G276_0058A460_E_0058A460 *Fn_0058A460(unsigned int n, G276_0058A460_E_0058A460 *first, G276_0058A460_E_0058A460 *last);
};
#pragma code_seg(".text$0058A460")
G276_0058A460_E_0058A460 *G276_0058A460_A_0058A460::Fn_0058A460(unsigned int n, G276_0058A460_E_0058A460 *first, G276_0058A460_E_0058A460 *last)
{
    G276_0058A460_E_0058A460 *res = n != 0 ? (G276_0058A460_E_0058A460 *)G276_0058A460_Alloc(n * 0x6c) : 0;
    G276_0058A460_E_0058A460 *d = res;
    for (G276_0058A460_E_0058A460 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_005888A0_0058A460(s);
    return res;
}
#pragma code_seg()
