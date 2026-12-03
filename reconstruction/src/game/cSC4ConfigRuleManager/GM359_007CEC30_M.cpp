void *__cdecl A_0090CF54(unsigned n);
struct V_007CEC30 { int x, y; V_007CEC30() {} V_007CEC30(const V_007CEC30 &o) : x(o.x), y(o.y) {} };
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$007CEC30")
V_007CEC30 *__stdcall F_007CEC30(int n, V_007CEC30 *first, V_007CEC30 *last)
{
    V_007CEC30 *r = n ? (V_007CEC30 *)A_0090CF54(n * sizeof(V_007CEC30)) : 0;
    V_007CEC30 *d = r;
    for (V_007CEC30 *s = first; s != last; s++, d++) new (d) V_007CEC30(*s);
    return r;
}
#pragma code_seg()
