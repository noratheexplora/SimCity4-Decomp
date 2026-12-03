struct G222E_00511F00 { int a, b, c; };
struct G222V_00511F00 {
    G222E_00511F00 *start, *finish, *eos;
    G222E_00511F00 *Alloc_0050f260(unsigned n, G222E_00511F00 *f, G222E_00511F00 *l);
    void Clear_004638b0();
    G222V_00511F00 &operator=(const G222V_00511F00 &x);
};
G222E_00511F00 *__cdecl G222Copy_0064b5c0(G222E_00511F00 *f, G222E_00511F00 *l, G222E_00511F00 *d, void *tag, int z);
void __cdecl G222Destroy_0045dd80(G222E_00511F00 *f, G222E_00511F00 *l);
void __cdecl G222UCopy_0050dc70(G222E_00511F00 *f, G222E_00511F00 *l, G222E_00511F00 *d, void *tag);
#pragma code_seg(".text$00511F00")
G222V_00511F00 &G222V_00511F00::operator=(const G222V_00511F00 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            G222E_00511F00 *tmp = Alloc_0050f260(xlen, x.start, x.finish);
            Clear_004638b0();
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            G222E_00511F00 *i = G222Copy_0064b5c0(x.start, x.finish, start, &tag, 0);
            G222Destroy_0045dd80(i, finish);
        } else {
            int tag;
            G222Copy_0064b5c0(x.start, x.start + (finish - start), start, &tag, 0);
            G222UCopy_0050dc70(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
