//@@block 004C9430
void *__cdecl FUN_0090cf54_004C9430(unsigned n);
struct N317_004C9430 { N317_004C9430 *a, *b; };
struct I317_004C9430 { N317_004C9430 *p; I317_004C9430(N317_004C9430 *q) : p(q) {} I317_004C9430(const I317_004C9430 &o) : p(o.p) {} };
struct T317_004C9430 { T317_004C9430() {} };
struct P317_004C9430 {
    N317_004C9430 *n;
    void Fill_006F1570_004C9430(I317_004C9430 x, N317_004C9430 *y, N317_004C9430 *z, const T317_004C9430 &w);
    P317_004C9430 *Ctor(const P317_004C9430 &src);
    __forceinline void Insert(I317_004C9430 pos, N317_004C9430 *f, N317_004C9430 *l) { Fill_006F1570_004C9430(pos, f, l, T317_004C9430()); }
};
#pragma code_seg(".text$004C9430")
P317_004C9430 *P317_004C9430::Ctor(const P317_004C9430 &src)
{
    n = 0;
    N317_004C9430 *h = (N317_004C9430 *)FUN_0090cf54_004C9430(0xc);
    h->a = h;
    h->b = h;
    n = h;
    Insert(I317_004C9430(n->a), src.n->a, src.n);
    return this;
}
#pragma code_seg()

