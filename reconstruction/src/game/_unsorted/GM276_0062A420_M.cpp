void *__cdecl G276_0062A420_Alloc(unsigned int n);   // 0x90CF54
struct G276_0062A420_E_0062A420 {
    char b[0x50];
    G276_0062A420_E_0062A420 *Ctor_006267D0_0062A420(const G276_0062A420_E_0062A420 *src);
};
struct G276_0062A420_A_0062A420 {
    G276_0062A420_E_0062A420 *Fn_0062A420(unsigned int n, G276_0062A420_E_0062A420 *first, G276_0062A420_E_0062A420 *last);
};
#pragma code_seg(".text$0062A420")
G276_0062A420_E_0062A420 *G276_0062A420_A_0062A420::Fn_0062A420(unsigned int n, G276_0062A420_E_0062A420 *first, G276_0062A420_E_0062A420 *last)
{
    G276_0062A420_E_0062A420 *res = n != 0 ? (G276_0062A420_E_0062A420 *)G276_0062A420_Alloc(n * 0x50) : 0;
    G276_0062A420_E_0062A420 *d = res;
    for (G276_0062A420_E_0062A420 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_006267D0_0062A420(s);
    return res;
}
#pragma code_seg()
