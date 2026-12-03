//@@block 006A3470
struct Nd { int a; Nd *p; Nd *l; Nd *r; };
struct M { Nd *h; int n; int pad; M(const M &o); float *At_006a3170(int *k); int Erase_006a25c0(Nd *x); };
void __cdecl FUN_0090cf63(void *p);
__forceinline bool Cmp_006a3470(M &m, int &a, int b) { float x = *m.At_006a3170(&a); return x < *m.At_006a3170(&b); }
#pragma code_seg(".text$006A3470")
void __cdecl Link_006a3470(int *pos, int val, M m)
{
    // KEEP-WORSE
    int *q = pos - 1;
    int a = val;
    while (Cmp_006a3470(m, a, *q))
    {
        *pos = *q;
        pos = q;
        --q;
    }
    *pos = val;
    if (0 != m.n)
    {
        m.Erase_006a25c0(m.h->p);
        m.h->l = m.h;
        m.h->p = 0;
        m.h->r = m.h;
        m.n = 0;
    }
    if (m.h)
    {
        FUN_0090cf63(m.h);
    }
}
#pragma code_seg()












