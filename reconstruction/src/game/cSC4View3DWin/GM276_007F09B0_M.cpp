void *__cdecl G276_007F09B0_Alloc(unsigned int n);   // 0x90CF54
struct G276_007F09B0_E_007F09B0 {
    char b[0x20];
    G276_007F09B0_E_007F09B0 *Ctor_007DE030_007F09B0(const G276_007F09B0_E_007F09B0 *src);
};
struct G276_007F09B0_A_007F09B0 {
    G276_007F09B0_E_007F09B0 *Fn_007F09B0(unsigned int n, G276_007F09B0_E_007F09B0 *first, G276_007F09B0_E_007F09B0 *last);
};
#pragma code_seg(".text$007F09B0")
G276_007F09B0_E_007F09B0 *G276_007F09B0_A_007F09B0::Fn_007F09B0(unsigned int n, G276_007F09B0_E_007F09B0 *first, G276_007F09B0_E_007F09B0 *last)
{
    G276_007F09B0_E_007F09B0 *res = n != 0 ? (G276_007F09B0_E_007F09B0 *)G276_007F09B0_Alloc(n * 0x20) : 0;
    G276_007F09B0_E_007F09B0 *d = res;
    for (G276_007F09B0_E_007F09B0 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_007DE030_007F09B0(s);
    return res;
}
#pragma code_seg()
