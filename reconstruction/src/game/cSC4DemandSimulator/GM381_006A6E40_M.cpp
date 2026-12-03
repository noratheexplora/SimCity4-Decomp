struct Nd_006A6E40 { int a; Nd_006A6E40 *p; Nd_006A6E40 *l; Nd_006A6E40 *r; };
struct M_006A6E40 {
    Nd_006A6E40 *h; int n; int pad;
    M_006A6E40(const M_006A6E40 &o);
    float *At_006a3170(int *k);
    void Erase_006a25c0(Nd_006A6E40 *x);
};
void __cdecl Push_006a3510(int *a, int hole, int top, int val, M_006A6E40 m);
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$006A6E40")
void __cdecl Adj_006a6e40(int *a, int hole, int len, int val, M_006A6E40 m)
{
    int top = hole;
    int c = hole * 2 + 2;
    while (c < len) {
        int k2 = a[c - 1];
        int k1 = a[c];
        float f = *m.At_006a3170(&k1);
        if (f < *m.At_006a3170(&k2)) c--;
        a[hole] = a[c];
        hole = c;
        c = c * 2 + 2;
    }
    if (c == len) {
        a[hole] = a[c - 1];
        hole = c - 1;
    }
    Push_006a3510(a, hole, top, val, m);
    if (m.n != 0) {
        m.Erase_006a25c0(m.h->p);
        m.h->l = m.h;
        m.h->p = 0;
        m.h->r = m.h;
        m.n = 0;
    }
    if (m.h) FUN_0090cf63(m.h);
}
#pragma code_seg()

