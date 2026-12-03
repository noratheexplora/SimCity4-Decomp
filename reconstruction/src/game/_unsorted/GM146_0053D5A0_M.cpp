void *__cdecl G146A_0090CF54(unsigned n);
struct G146V_0053D5A0 {
    int x, y, z;
    G146V_0053D5A0() {}
    G146V_0053D5A0(const G146V_0053D5A0 &o) : x(o.x), y(o.y), z(o.z) {}
};
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$0053D5A0")
G146V_0053D5A0 *__stdcall G146F_0053D5A0(int n, G146V_0053D5A0 *first, G146V_0053D5A0 *last)
{
    G146V_0053D5A0 *r = n ? (G146V_0053D5A0 *)G146A_0090CF54(n * sizeof(G146V_0053D5A0)) : 0;
    G146V_0053D5A0 *d = r;
    for (G146V_0053D5A0 *s = first; s != last; s++, d++) new (d) G146V_0053D5A0(*s);
    return r;
}
#pragma code_seg()
