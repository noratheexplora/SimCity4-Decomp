void *__cdecl G276_0068DE60_Alloc(unsigned int n);   // 0x90CF54
struct G276_0068DE60_E_0068DE60 {
    char b[0xc];
    G276_0068DE60_E_0068DE60 *Ctor_00462620_0068DE60(const G276_0068DE60_E_0068DE60 *src);
};
struct G276_0068DE60_A_0068DE60 {
    G276_0068DE60_E_0068DE60 *Fn_0068DE60(unsigned int n, G276_0068DE60_E_0068DE60 *first, G276_0068DE60_E_0068DE60 *last);
};
#pragma code_seg(".text$0068DE60")
G276_0068DE60_E_0068DE60 *G276_0068DE60_A_0068DE60::Fn_0068DE60(unsigned int n, G276_0068DE60_E_0068DE60 *first, G276_0068DE60_E_0068DE60 *last)
{
    G276_0068DE60_E_0068DE60 *res = n != 0 ? (G276_0068DE60_E_0068DE60 *)G276_0068DE60_Alloc(n * 0xc) : 0;
    G276_0068DE60_E_0068DE60 *d = res;
    for (G276_0068DE60_E_0068DE60 *s = first; s != last; s++, d++)
        if (d != 0) d->Ctor_00462620_0068DE60(s);
    return res;
}
#pragma code_seg()
