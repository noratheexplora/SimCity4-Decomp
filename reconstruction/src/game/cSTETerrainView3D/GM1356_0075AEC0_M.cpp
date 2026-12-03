//@@block 0075AEC0
void *__cdecl FUN_0090cf54_0075AEC0(unsigned n);
struct N317_0075AEC0 { N317_0075AEC0 *a, *b; };
struct I317_0075AEC0 { N317_0075AEC0 *p; I317_0075AEC0(N317_0075AEC0 *q) : p(q) {} I317_0075AEC0(const I317_0075AEC0 &o) : p(o.p) {} };
struct T317_0075AEC0 { T317_0075AEC0() {} };
struct P317_0075AEC0 {
    N317_0075AEC0 *n;
    void Fill_0075A9D0_0075AEC0(I317_0075AEC0 x, N317_0075AEC0 *y, N317_0075AEC0 *z, const T317_0075AEC0 &w);
    P317_0075AEC0 *Ctor(const P317_0075AEC0 &src);
    __forceinline void Insert(I317_0075AEC0 pos, N317_0075AEC0 *f, N317_0075AEC0 *l) { Fill_0075A9D0_0075AEC0(pos, f, l, T317_0075AEC0()); }
};
#pragma code_seg(".text$0075AEC0")
P317_0075AEC0 *P317_0075AEC0::Ctor(const P317_0075AEC0 &src)
{
    n = 0;
    N317_0075AEC0 *h = (N317_0075AEC0 *)FUN_0090cf54_0075AEC0(0x10);
    h->a = h;
    h->b = h;
    n = h;
    Insert(I317_0075AEC0(n->a), src.n->a, src.n);
    return this;
}
#pragma code_seg()

