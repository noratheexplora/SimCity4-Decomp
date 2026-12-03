struct G249A_00586CB0 {  virtual void d0(); virtual void d1(); virtual void AddRef(); };
struct G249P_00586CB0 { G249A_00586CB0 *p; };
#pragma code_seg(".text$00586CB0")
G249P_00586CB0 *__cdecl Fn_00586CB0(G249P_00586CB0 *p, unsigned n, const G249P_00586CB0 *s)
{
    G249P_00586CB0 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
        }
    return q;
}
#pragma code_seg()
