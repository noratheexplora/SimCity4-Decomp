struct G249A_0077ACE0 { virtual void d0(); virtual void AddRef(); };
struct G249P_0077ACE0 { G249A_0077ACE0 *p; int b,c; };
#pragma code_seg(".text$0077ACE0")
G249P_0077ACE0 *__cdecl Fn_0077ACE0(G249P_0077ACE0 *p, unsigned n, const G249P_0077ACE0 *s)
{
    G249P_0077ACE0 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
            q->b=s->b; q->c=s->c;
        }
    return q;
}
#pragma code_seg()
