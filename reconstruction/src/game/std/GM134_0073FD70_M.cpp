struct G134T_0073FD70 { int d[9]; };
G134T_0073FD70 *__cdecl G134_Er_0073D010(G134T_0073FD70 *a, G134T_0073FD70 *b, G134T_0073FD70 *c, unsigned *d, int e);
struct G134V_0073FD70 {
    G134T_0073FD70 *b;
    G134T_0073FD70 *e;
    void Ins_0073E7E0(G134T_0073FD70 *pos, unsigned n, const G134T_0073FD70 *v);
    void F(unsigned n, const G134T_0073FD70 *v);
};
#pragma code_seg(".text$0073FD70")
void G134V_0073FD70::F(unsigned n, const G134T_0073FD70 *v)
{
    G134T_0073FD70 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G134T_0073FD70 *p = b + n; e = G134_Er_0073D010(last, last, p, &n, 0); }
    else
        Ins_0073E7E0(last, n - sz, v);
}
#pragma code_seg()
