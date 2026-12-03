struct Nd { int a; Nd *p; Nd *l; Nd *r; };
struct M { Nd *h; int n; int pad; M(const M &o); float *At_006a3170(int *k); void Erase_006a25c0(Nd *x); };
void __cdecl FUN_0090cf63(void *p);
void __cdecl Link_006a3470(int *pos, int val, M m);
extern "C" void *__cdecl memmove(void *, const void *, unsigned);
#pragma code_seg(".text$006A6CD0")
void __cdecl Ins_006a6cd0(int *pos, int *last, int val, M m)
{
    float f;
    {
        int k1 = *pos;
        {
            int k2;
            k2 = val;
            {
                int * a_47 = &k2;
                f = *m.At_006a3170(a_47);
            }
        }
        if (f < *m.At_006a3170(&k1))
        {
            int n = (char *)last - (char *)pos;
            if (n > 0)
            {
                memmove((char *)last - n + 4, pos, n);
            }
            *pos = val;
        }
        else
        {
            Link_006a3470(last, val, m);
        }
    }
    if (m.n != 0)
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
