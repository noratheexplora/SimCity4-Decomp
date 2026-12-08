//@@block 006A3370
struct Nd_006A3370 { int a; Nd_006A3370 *p; Nd_006A3370 *l; Nd_006A3370 *r; };
void __cdecl FUN_0090cf63_006A3370(void *p);
struct M {
    Nd_006A3370 *h; int n; int pad;
    M(const M &o);
    ~M()
    {
        if (n != 0) {
            Erase_006a25c0_006A3370(h->p);
            h->l = h;
            h->p = 0;
            h->r = h;
            n = 0;
        }
        if (h)
            FUN_0090cf63_006A3370(h);
    }
    float *At_006a3170(int *k);
    void Erase_006a25c0_006A3370(Nd_006A3370 *x);
};
struct Cmp6A_006A3370 {
    M m;
    bool operator()(const int& a, const int& b) { float x = *m.At_006a3170((int*)&a); return x < *m.At_006a3170((int*)&b); }
};
#pragma code_seg(".text$006A3370")
int *__cdecl Part_006a3370_006A3370(int *first, int *last, int pivot, Cmp6A_006A3370 comp)
{
    int piv1 = pivot;
    int piv2 = pivot;
    for (;;) {
        for (;;) { int f = *first; if (!comp(f, piv1)) break; ++first; }
        --last;
        for (;;) { int l = *last; if (!comp(piv2, l)) break; --last; }
        if (!(first < last))
            return first;
        int t = *first;
        *first = *last;
        *last = t;
        ++first;
    }
}
#pragma code_seg()
// submitted: x3-a; model claude-opus-5-5
