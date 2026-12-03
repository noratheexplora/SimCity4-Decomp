struct G222E_007093F0 { int a, b, c; };
struct G222V_007093F0 {
    G222E_007093F0 *start, *finish, *eos;
    G222E_007093F0 *Alloc_00706E40(unsigned n, G222E_007093F0 *f, G222E_007093F0 *l);
    void Clear_004638b0();
    G222V_007093F0 &operator=(const G222V_007093F0 &x);
};
G222E_007093F0 *__cdecl G222Copy_00706EF0(G222E_007093F0 *f, G222E_007093F0 *l, G222E_007093F0 *d, void *tag, int z);
void __cdecl G222Destroy_0045dd80(G222E_007093F0 *f, G222E_007093F0 *l);
void __cdecl G222UCopy_00706E10(G222E_007093F0 *f, G222E_007093F0 *l, G222E_007093F0 *d, void *tag);
#pragma code_seg(".text$007093F0")
G222V_007093F0 &G222V_007093F0::operator=(const G222V_007093F0 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            G222E_007093F0 *tmp = Alloc_00706E40(xlen, x.start, x.finish);
            Clear_004638b0();
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            G222E_007093F0 *i = G222Copy_00706EF0(x.start, x.finish, start, &tag, 0);
            G222Destroy_0045dd80(i, finish);
        } else {
            int tag;
            G222Copy_00706EF0(x.start, x.start + (finish - start), start, &tag, 0);
            G222UCopy_00706E10(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
