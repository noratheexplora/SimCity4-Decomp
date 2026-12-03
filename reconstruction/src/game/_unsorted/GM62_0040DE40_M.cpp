struct G62Z_0040DE40 { virtual void v0(); virtual void AddRef(); };
struct G62Q_0040DE40 { G62Z_0040DE40 *p; int b, c, d; };
#pragma code_seg(".text$0040DE40")
G62Q_0040DE40 *__cdecl Fn_0040DE40(G62Q_0040DE40 *p, unsigned n, const G62Q_0040DE40 *s)
{
    G62Q_0040DE40 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
            q->b = s->b; q->c = s->c; q->d = s->d;
        }
    return q;
}
#pragma code_seg()
