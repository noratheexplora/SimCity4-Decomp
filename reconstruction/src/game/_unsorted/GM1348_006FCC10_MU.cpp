//@@block 006FCC10
void *__stdcall FUN_00413dd0_006FCC10(int a, int b);
struct N317_006FCC10 { N317_006FCC10 *a, *b; };
struct I317_006FCC10 { N317_006FCC10 *p; I317_006FCC10(N317_006FCC10 *q) : p(q) {} I317_006FCC10(const I317_006FCC10 &o) : p(o.p) {} };
struct T317_006FCC10 { T317_006FCC10() {} };
struct P317_006FCC10 {
    N317_006FCC10 *n;
    void Fill_006E4270_006FCC10(I317_006FCC10 x, N317_006FCC10 *y, N317_006FCC10 *z, const T317_006FCC10 &w);
    P317_006FCC10 *Ctor(const P317_006FCC10 &src);
    __forceinline void Insert(I317_006FCC10 pos, N317_006FCC10 *f, N317_006FCC10 *l) { Fill_006E4270_006FCC10(pos, f, l, T317_006FCC10()); }
};
#pragma code_seg(".text$006FCC10")
P317_006FCC10 *P317_006FCC10::Ctor(const P317_006FCC10 &src)
{
    n = 0;
    N317_006FCC10 *h = (N317_006FCC10 *)FUN_00413dd0_006FCC10(1, 0);
    h->a = h;
    h->b = h;
    n = h;
    Insert(I317_006FCC10(n->a), src.n->a, src.n);
    return this;
}
#pragma code_seg()


