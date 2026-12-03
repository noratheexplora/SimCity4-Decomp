void *__cdecl G276_0049AAA0_Alloc(unsigned int n);   // 0x90CF54
struct G276_0049AAA0_E_0049AAA0 {
    char b[0x34];
    G276_0049AAA0_E_0049AAA0 *Ctor_004788D0_0049AAA0(const G276_0049AAA0_E_0049AAA0 *src);
};
struct G276_0049AAA0_A_0049AAA0 {
    G276_0049AAA0_E_0049AAA0 *Fn_0049AAA0(unsigned int n, G276_0049AAA0_E_0049AAA0 *first, G276_0049AAA0_E_0049AAA0 *last);
};
#pragma code_seg(".text$0049AAA0")
G276_0049AAA0_E_0049AAA0 *G276_0049AAA0_A_0049AAA0::Fn_0049AAA0(unsigned int n, G276_0049AAA0_E_0049AAA0 *first, G276_0049AAA0_E_0049AAA0 *last)
{
    G276_0049AAA0_E_0049AAA0 *res = n != 0 ? (G276_0049AAA0_E_0049AAA0 *)G276_0049AAA0_Alloc(n * 0x34) : 0;
    G276_0049AAA0_E_0049AAA0 *d = res;
    for (G276_0049AAA0_E_0049AAA0 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_004788D0_0049AAA0(s);
    return res;
}
#pragma code_seg()
