void *__cdecl G276_0050F260_Alloc(unsigned int n);   // 0x90CF54
struct G276_0050F260_E_0050F260 {
    char b[0xc];
    G276_0050F260_E_0050F260 *Ctor_0050BCB0_0050F260(const G276_0050F260_E_0050F260 *src);
};
struct G276_0050F260_A_0050F260 {
    G276_0050F260_E_0050F260 *Fn_0050F260(unsigned int n, G276_0050F260_E_0050F260 *first, G276_0050F260_E_0050F260 *last);
};
#pragma code_seg(".text$0050F260")
G276_0050F260_E_0050F260 *G276_0050F260_A_0050F260::Fn_0050F260(unsigned int n, G276_0050F260_E_0050F260 *first, G276_0050F260_E_0050F260 *last)
{
    G276_0050F260_E_0050F260 *res = n != 0 ? (G276_0050F260_E_0050F260 *)G276_0050F260_Alloc(n * 0xc) : 0;
    G276_0050F260_E_0050F260 *d = res;
    for (G276_0050F260_E_0050F260 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_0050BCB0_0050F260(s);
    return res;
}
#pragma code_seg()
