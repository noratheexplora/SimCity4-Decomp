struct G176_E_0074EFC0 { char d[0x4c]; void Cc_00749040(const G176_E_0074EFC0 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Free_0090CF63(void *p);
G176_E_0074EFC0 *__cdecl G176_Copy_00749F20(G176_E_0074EFC0 *f, G176_E_0074EFC0 *l, G176_E_0074EFC0 *d, const bool *tag);
void __cdecl G176_Dtor_00749F50(G176_E_0074EFC0 *f, G176_E_0074EFC0 *l, const bool *tag);
struct G176_V_0074EFC0 {
    G176_E_0074EFC0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_0074EFC0 *pos, const G176_E_0074EFC0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0074EFC0")
void G176_V_0074EFC0::Ovf(G176_E_0074EFC0 *pos, const G176_E_0074EFC0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_0074EFC0 *ns = len ? (G176_E_0074EFC0 *)G176_Alloc_0090CF54(len * 0x4c) : 0;
    G176_E_0074EFC0 *nf = ns;
    for (G176_E_0074EFC0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00749040(p);
    if (fill == 1) {
        if (nf) nf->Cc_00749040(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_00749040(&x);
    }
    if (!atend)
        nf = G176_Copy_00749F20(pos, finish, nf, &atend);
    G176_Dtor_00749F50(start, finish, &atend);
    if (start) G176_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
