struct Nd_006A3510 { int a; Nd_006A3510 *p; Nd_006A3510 *l; Nd_006A3510 *r; };
struct M_006A3510 { Nd_006A3510 *h; int n; int pad; M_006A3510(const M_006A3510 &o); float *At_006a3170(int *k); void Erase_006a25c0(Nd_006A3510 *x); };
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$006A3510")
void __cdecl Push_006a3510(int *a, int hole, int top, int val, M_006A3510 m)
{
    int parent = (hole - 1) / 2;
    if (hole > top) {
        int v2 = val;
        do {
            int pv = a[parent];
            float x = *m.At_006a3170(&pv);
            float y = *m.At_006a3170(&v2);
            if (!(x < y)) break;
            a[hole] = a[parent];
            hole = parent;
            parent = (hole - 1) / 2;
        } while (hole > top);
    }
    a[hole] = val;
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

