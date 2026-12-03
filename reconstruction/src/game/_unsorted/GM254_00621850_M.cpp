struct G222E_00621850 { int a, b, c; };
struct G222V_00621850 {
    G222E_00621850 *start, *finish, *eos;
    G222E_00621850 *Alloc_006215C0(unsigned n, G222E_00621850 *f, G222E_00621850 *l);
    G222V_00621850 &operator=(const G222V_00621850 &x);
};
G222E_00621850 *__cdecl G222Copy_006143E0(G222E_00621850 *f, G222E_00621850 *l, G222E_00621850 *d, void *tag, int z);
void __cdecl G222Free_0090cf63(void *p);
void __cdecl G222UCopy_00621580(G222E_00621850 *f, G222E_00621850 *l, G222E_00621850 *d, void *tag);
#pragma code_seg(".text$00621850")
G222V_00621850 &G222V_00621850::operator=(const G222V_00621850 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            G222E_00621850 *tmp = Alloc_006215C0(xlen, x.start, x.finish);
            if (start) G222Free_0090cf63(start);
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            G222Copy_006143E0(x.start, x.finish, start, &tag, 0);
        } else {
            int tag;
            G222Copy_006143E0(x.start, x.start + (finish - start), start, &tag, 0);
            G222UCopy_00621580(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
