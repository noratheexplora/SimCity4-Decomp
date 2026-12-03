void *__cdecl G257A_0090CF54(unsigned n);
struct G257V_006215C0 {
    char a; int b, c;
    G257V_006215C0() {}
    G257V_006215C0(const G257V_006215C0 &o) { a = o.a; b = o.b; c = o.c; }
};
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$006215C0")
G257V_006215C0 *__stdcall G257F_006215C0(int n, G257V_006215C0 *first, G257V_006215C0 *last)
{
    G257V_006215C0 *r = n ? (G257V_006215C0 *)G257A_0090CF54(n * sizeof(G257V_006215C0)) : 0;
    G257V_006215C0 *d = r;
    for (G257V_006215C0 *s = first; s != last; s++, d++) new (d) G257V_006215C0(*s);
    return r;
}
#pragma code_seg()
