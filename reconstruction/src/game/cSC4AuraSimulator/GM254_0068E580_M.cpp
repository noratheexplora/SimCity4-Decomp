struct G222E_0068E580 { int a, b, c; };
struct G222V_0068E580 {
    G222E_0068E580 *start, *finish, *eos;
    G222E_0068E580 *Alloc_0068DE60(unsigned n, G222E_0068E580 *f, G222E_0068E580 *l);
    void Clear_004638b0();
    G222V_0068E580 &operator=(const G222V_0068E580 &x);
};
G222E_0068E580 *__cdecl G222Copy_0068D690(G222E_0068E580 *f, G222E_0068E580 *l, G222E_0068E580 *d, void *tag, int z);
void __cdecl G222Destroy_0045dd80(G222E_0068E580 *f, G222E_0068E580 *l);
void __cdecl G222UCopy_0068D660(G222E_0068E580 *f, G222E_0068E580 *l, G222E_0068E580 *d, void *tag);
#pragma code_seg(".text$0068E580")
G222V_0068E580 &G222V_0068E580::operator=(const G222V_0068E580 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            G222E_0068E580 *tmp = Alloc_0068DE60(xlen, x.start, x.finish);
            Clear_004638b0();
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            G222E_0068E580 *i = G222Copy_0068D690(x.start, x.finish, start, &tag, 0);
            G222Destroy_0045dd80(i, finish);
        } else {
            int tag;
            G222Copy_0068D690(x.start, x.start + (finish - start), start, &tag, 0);
            G222UCopy_0068D660(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
