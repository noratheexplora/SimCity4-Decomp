//@@block 006A7A40
void __cdecl Free6A_006A7A40(void *);
struct H6A_006A7A40 { int c; H6A_006A7A40 *par, *l, *r; };
struct S6A_006A7A40 {
    H6A_006A7A40 *h; int cnt; int x;
    S6A_006A7A40(const S6A_006A7A40 &o);
    void Erase(H6A_006A7A40 *n);
    __forceinline ~S6A_006A7A40()
    {
        if (cnt != 0)
        {
            Erase(h->par);
            h->l = h;
            h->par = 0;
            h->r = h;
            cnt = 0;
        }
        if (h)
            Free6A_006A7A40(h);
    }
};
void __cdecl Ins6A_006A7A40(unsigned *first, unsigned *i, unsigned v, S6A_006A7A40 s);
#pragma code_seg(".text$006A7A40")
void __cdecl InsSort6A_006A7A40(unsigned *first, unsigned *last, S6A_006A7A40 s)
{
    if (first == last)
        return;
    for (unsigned *i = first + 1; i != last; ++i)
        Ins6A_006A7A40(first, i, *i, s);
}
#pragma code_seg()








