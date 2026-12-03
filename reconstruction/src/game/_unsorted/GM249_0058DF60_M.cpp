struct G249A_0058DF60 { virtual void v0(); virtual void AddRef(); };
struct G249P_0058DF60 { G249A_0058DF60 *p; };
#pragma code_seg(".text$0058DF60")
G249P_0058DF60 *__cdecl Fn_0058DF60(G249P_0058DF60 *p, unsigned n, const G249P_0058DF60 *s)
{
    G249P_0058DF60 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
        }
    return q;
}
#pragma code_seg()
