//@@block 0077A030
struct G321A_0077A030 { virtual void d0(); virtual void AddRef(); };
struct G321P_0077A030 { int a; int b; int c; int d; G321A_0077A030 *p; int e; };
#pragma code_seg(".text$0077A030")
G321P_0077A030 *__cdecl Fn_0077A030(G321P_0077A030 *p, unsigned n, const G321P_0077A030 *s)
{
    G321P_0077A030 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->a = s->a;
            q->c = s->c;
            q->d = s->d;
            q->p = s->p;
            if (q->p) q->p->AddRef();
        }
    return q;
}
#pragma code_seg()





