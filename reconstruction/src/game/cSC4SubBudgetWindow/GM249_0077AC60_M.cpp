struct G249A_0077AC60 { virtual void d0(); virtual void AddRef(); };
struct G249P_0077AC60 { int a; G249A_0077AC60 *p; };
#pragma code_seg(".text$0077AC60")
G249P_0077AC60 *__cdecl Fn_0077AC60(G249P_0077AC60 *p, unsigned n, const G249P_0077AC60 *s)
{
    G249P_0077AC60 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->a = s->a;
            q->p = s->p;
            if (q->p) q->p->AddRef();
        }
    return q;
}
#pragma code_seg()
