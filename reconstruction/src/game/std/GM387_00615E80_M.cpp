struct E_00615E80 { int a, b, c, d, e, f; };
struct A_00615E80 { E_00615E80 *p; E_00615E80 *Alloc(unsigned n); void Free(E_00615E80 *q, unsigned n); };
struct V_00615E80 {
    E_00615E80 *b, *e; A_00615E80 c;
    E_00615E80 *Copy(unsigned n, E_00615E80 *f, E_00615E80 *l);
    void Reserve(unsigned n);
};
#pragma code_seg(".text$00615E80")
void V_00615E80::Reserve(unsigned n)
{
    if ((unsigned)(c.p - b) < n) {
        unsigned cnt = e - b;
        E_00615E80 *p;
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

