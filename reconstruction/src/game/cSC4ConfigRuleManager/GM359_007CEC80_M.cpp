void *__cdecl A_0090CF54(unsigned n);
struct V_007CEC80 { int a; char b; V_007CEC80() {} V_007CEC80(const V_007CEC80 &o) { a = o.a; b = o.b; } };
inline void *operator new(unsigned, void *p) { return p; }
#pragma code_seg(".text$007CEC80")
V_007CEC80 *__stdcall F_007CEC80(int n, V_007CEC80 *first, V_007CEC80 *last)
{
    V_007CEC80 *r = n ? (V_007CEC80 *)A_0090CF54(n * sizeof(V_007CEC80)) : 0;
    V_007CEC80 *d = r;
    for (V_007CEC80 *s = first; s != last; s++, d++) new (d) V_007CEC80(*s);
    return r;
}
#pragma code_seg()
