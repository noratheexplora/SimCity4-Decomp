struct G249A_00490AB0 { virtual void d0(); virtual void AddRef(); };
struct G249P_00490AB0 { G249A_00490AB0 *p; char b,c,d; };
#pragma code_seg(".text$00490AB0")
G249P_00490AB0 *__cdecl Fn_00490AB0(G249P_00490AB0 *p, unsigned n, const G249P_00490AB0 *s)
{
    G249P_00490AB0 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
            q->b=s->b; q->c=s->c; q->d=s->d;
        }
    return q;
}
#pragma code_seg()
