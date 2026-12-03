struct G249A_0058DFA0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void AddRef(); };
struct G249P_0058DFA0 { G249A_0058DFA0 *p;  };
#pragma code_seg(".text$0058DFA0")
G249P_0058DFA0 *__cdecl Fn_0058DFA0(G249P_0058DFA0 *p, unsigned n, const G249P_0058DFA0 *s)
{
    G249P_0058DFA0 *q = p;
    for (; n > 0; --n, ++q)
        if (q) {
            q->p = s->p;
            if (q->p) q->p->AddRef();
            
        }
    return q;
}
#pragma code_seg()
