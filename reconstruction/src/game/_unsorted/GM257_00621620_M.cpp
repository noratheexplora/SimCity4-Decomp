void *__cdecl G257A_0090CF54(unsigned n);
struct G257V_00621620 {
    int b; char a, c;
    G257V_00621620() {}
    G257V_00621620(const G257V_00621620 &o) { a = o.a; b = o.b; c = o.c; }
};
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$00621620")
G257V_00621620 *__stdcall G257F_00621620(int n, G257V_00621620 *first, G257V_00621620 *last)
{
    G257V_00621620 *r = n ? (G257V_00621620 *)G257A_0090CF54(n * sizeof(G257V_00621620)) : 0;
    G257V_00621620 *d = r;
    for (G257V_00621620 *s = first; s != last; s++, d++) new (d) G257V_00621620(*s);
    return r;
}
#pragma code_seg()
