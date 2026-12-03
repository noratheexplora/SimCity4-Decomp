struct G249A_007B3630 { virtual void d0(); virtual void AddRef(); };
struct G249P_007B3630 { G249A_007B3630 *p; char b; };
#pragma code_seg(".text$007B3630")
G249P_007B3630 *__cdecl Fn_007B3630(G249P_007B3630 *p, unsigned n, const G249P_007B3630 *s)
{
    G249P_007B3630 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
            q->b = s->b;
        }
    return q;
}
#pragma code_seg()
