void *__cdecl G276_007F0A10_Alloc(unsigned int n);   // 0x90CF54
struct G276_007F0A10_E_007F0A10 {
    char b[0x28];
    G276_007F0A10_E_007F0A10 *Ctor_007DE0A0_007F0A10(const G276_007F0A10_E_007F0A10 *src);
};
struct G276_007F0A10_A_007F0A10 {
    G276_007F0A10_E_007F0A10 *Fn_007F0A10(unsigned int n, G276_007F0A10_E_007F0A10 *first, G276_007F0A10_E_007F0A10 *last);
};
#pragma code_seg(".text$007F0A10")
G276_007F0A10_E_007F0A10 *G276_007F0A10_A_007F0A10::Fn_007F0A10(unsigned int n, G276_007F0A10_E_007F0A10 *first, G276_007F0A10_E_007F0A10 *last)
{
    G276_007F0A10_E_007F0A10 *res = n != 0 ? (G276_007F0A10_E_007F0A10 *)G276_007F0A10_Alloc(n * 0x28) : 0;
    G276_007F0A10_E_007F0A10 *d = res;
    for (G276_007F0A10_E_007F0A10 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_007DE0A0_007F0A10(s);
    return res;
}
#pragma code_seg()
