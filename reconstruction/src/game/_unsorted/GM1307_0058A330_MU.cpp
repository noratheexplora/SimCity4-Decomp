//@@block 0058A330
void *__cdecl Alloc_0090CF54_0058A330(unsigned);
struct E_1307_0058A330_0058A330 { int d[27]; E_1307_0058A330_0058A330(const E_1307_0058A330_0058A330 &o); };
inline void *operator new(unsigned, void *p) { return p; }
struct V_1307_0058A330_0058A330 {
    E_1307_0058A330_0058A330 *b, *e, *c;
    V_1307_0058A330_0058A330(const V_1307_0058A330_0058A330 &o);
};
#pragma code_seg(".text$0058A330")
V_1307_0058A330_0058A330::V_1307_0058A330_0058A330(const V_1307_0058A330_0058A330 &o)
{
    int n = o.e - o.b;
    b = 0; e = 0; c = 0;
    E_1307_0058A330_0058A330 *p = 0;
    if (n != 0) p = (E_1307_0058A330_0058A330 *)Alloc_0090CF54_0058A330(n * 0x6c);
    b = p; e = p; c = p + n;
    E_1307_0058A330_0058A330 *se = o.e;
    E_1307_0058A330_0058A330 *s = o.b;
    E_1307_0058A330_0058A330 *d = p;
    for (; s != se; s++, d++)
        if (d) new (d) E_1307_0058A330_0058A330(*s);
    e = d;
}
#pragma code_seg()








