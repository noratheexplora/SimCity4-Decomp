struct G222E_0050C540 { int a, b, c; };
struct G222V_0050C540 {
    G222E_0050C540 *start, *finish, *eos;
    G222E_0050C540 *Alloc_0053D5A0(unsigned n, G222E_0050C540 *f, G222E_0050C540 *l);
    G222V_0050C540 &operator=(const G222V_0050C540 &x);
};
G222E_0050C540 *__cdecl G222Copy_00506280(G222E_0050C540 *f, G222E_0050C540 *l, G222E_0050C540 *d, void *tag, int z);
void __cdecl G222Free_0090cf63(void *p);
void __cdecl G222UCopy_0050A2D0(G222E_0050C540 *f, G222E_0050C540 *l, G222E_0050C540 *d, void *tag);
#pragma code_seg(".text$0050C540")
G222V_0050C540 &G222V_0050C540::operator=(const G222V_0050C540 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            G222E_0050C540 *tmp = Alloc_0053D5A0(xlen, x.start, x.finish);
            if (start) G222Free_0090cf63(start);
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            G222Copy_00506280(x.start, x.finish, start, &tag, 0);
        } else {
            int tag;
            G222Copy_00506280(x.start, x.start + (finish - start), start, &tag, 0);
            G222UCopy_0050A2D0(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
