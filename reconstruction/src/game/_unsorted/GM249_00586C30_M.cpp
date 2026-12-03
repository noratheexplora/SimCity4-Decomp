struct G249A_00586C30 { void AddRef_005AF940(); };
struct G249P_00586C30 { G249A_00586C30 *p; };
#pragma code_seg(".text$00586C30")
G249P_00586C30 *__cdecl Fn_00586C30(G249P_00586C30 *p, unsigned n, const G249P_00586C30 *s)
{
    G249P_00586C30 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef_005AF940();
        }
    return q;
}
#pragma code_seg()
