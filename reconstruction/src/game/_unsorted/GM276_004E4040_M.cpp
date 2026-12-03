void *__cdecl G276_004E4040_Alloc(unsigned int n);   // 0x90CF54
struct G276_004E4040_E_004E4040 {
    char b[0xc];
    G276_004E4040_E_004E4040 *Ctor_004C9470_004E4040(const G276_004E4040_E_004E4040 *src);
};
struct G276_004E4040_A_004E4040 {
    G276_004E4040_E_004E4040 *Fn_004E4040(unsigned int n, G276_004E4040_E_004E4040 *first, G276_004E4040_E_004E4040 *last);
};
#pragma code_seg(".text$004E4040")
G276_004E4040_E_004E4040 *G276_004E4040_A_004E4040::Fn_004E4040(unsigned int n, G276_004E4040_E_004E4040 *first, G276_004E4040_E_004E4040 *last)
{
    G276_004E4040_E_004E4040 *res = n != 0 ? (G276_004E4040_E_004E4040 *)G276_004E4040_Alloc(n * 0xc) : 0;
    G276_004E4040_E_004E4040 *d = res;
    for (G276_004E4040_E_004E4040 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_004C9470_004E4040(s);
    return res;
}
#pragma code_seg()
