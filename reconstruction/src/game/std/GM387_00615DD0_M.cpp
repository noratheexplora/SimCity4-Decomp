struct E_00615DD0 { int a, b, c, d, e; };
struct A_00615DD0 { E_00615DD0 *p; E_00615DD0 *Alloc(unsigned n); void Free(E_00615DD0 *q, unsigned n); };
struct V_00615DD0 {
    E_00615DD0 *b, *e; A_00615DD0 c;
    E_00615DD0 *Copy(unsigned n, E_00615DD0 *f, E_00615DD0 *l);
    void Reserve(unsigned n);
};
#pragma code_seg(".text$00615DD0")
void V_00615DD0::Reserve(unsigned n)
{
    if ((unsigned)(c.p - b) < n) {
        unsigned cnt = e - b;
        E_00615DD0 *p;
        if (b) {
            p = Copy(n, b, e);
            c.Free(b, c.p - b);
        } else {
            p = c.Alloc(n);
        }
        b = p;
        e = p + cnt;
        c.p = p + n;
    }
}
#pragma code_seg()

