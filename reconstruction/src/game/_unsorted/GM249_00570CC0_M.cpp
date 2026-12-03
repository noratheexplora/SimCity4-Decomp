struct G249A_00570CC0 { virtual void d0(); virtual void AddRef(); };
struct G249S_00570CC0 { char pad[0x34]; void Cp_0056D770(const G249S_00570CC0 &); };
struct G249P_00570CC0 { G249A_00570CC0 *p; G249S_00570CC0 s; char b; };
#pragma code_seg(".text$00570CC0")
G249P_00570CC0 *__cdecl Fn_00570CC0(G249P_00570CC0 *p, unsigned n, const G249P_00570CC0 *s)
{
    G249P_00570CC0 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
            q->s.Cp_0056D770(s->s);
            q->b = s->b;
        }
    return q;
}
#pragma code_seg()
