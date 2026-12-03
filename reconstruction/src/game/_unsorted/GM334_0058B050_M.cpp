struct G334E_0058B050 { int a[27]; };
struct G334V_0058B050 {
    G334E_0058B050 *start, *finish, *eos;
    G334E_0058B050 *Alloc_0058a460(unsigned n, G334E_0058B050 *f, G334E_0058B050 *l);
    void Clear_0058a630();
    G334V_0058B050 &operator=(const G334V_0058B050 &x);
};
G334E_0058B050 *__cdecl G334Copy_005ab920(G334E_0058B050 *f, G334E_0058B050 *l, G334E_0058B050 *d, void *tag, int z);
void __cdecl G334Destroy_0058a2d0(G334E_0058B050 *f, G334E_0058B050 *l);
void __cdecl G334UCopy_00589490(G334E_0058B050 *f, G334E_0058B050 *l, G334E_0058B050 *d, void *tag);
#pragma code_seg(".text$0058B050")
G334V_0058B050 &G334V_0058B050::operator=(const G334V_0058B050 &x)
{
    if (&x != this) {
        unsigned xlen = x.finish - x.start;
        if (xlen > (unsigned)(eos - start)) {
            G334E_0058B050 *tmp = Alloc_0058a460(xlen, x.start, x.finish);
            Clear_0058a630();
            start = tmp;
            eos = start + xlen;
        } else if ((unsigned)(finish - start) >= xlen) {
            int tag;
            G334E_0058B050 *i = G334Copy_005ab920(x.start, x.finish, start, &tag, 0);
            G334Destroy_0058a2d0(i, finish);
        } else {
            int tag;
            G334Copy_005ab920(x.start, x.start + (finish - start), start, &tag, 0);
            G334UCopy_00589490(x.start + (finish - start), x.finish, finish, &tag);
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
