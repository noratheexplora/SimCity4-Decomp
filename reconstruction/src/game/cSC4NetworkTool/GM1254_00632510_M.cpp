//@@block 00632510
inline void *operator new(unsigned, void *p) { return p; }
struct gm1254_X632 { int a, b, c; gm1254_X632(const gm1254_X632 &o); };
struct gm1254_T632 { int a0, a4, a8, ac, a10, a14; char c18; gm1254_X632 x1c;
    __forceinline gm1254_T632(const gm1254_T632 &o) : a0(o.a0), a4(o.a4), a8(o.a8), ac(o.ac), a10(o.a10), a14(o.a14), c18(o.c18), x1c(o.x1c) {} };
struct gm1254_V632 {
    int pad; gm1254_T632 *fin; gm1254_T632 *eos;
    void Ins_6323e0(gm1254_T632 *pos, const gm1254_T632 *x, const gm1254_T632 **t, unsigned n, bool atEnd);
    void push_back(const gm1254_T632 *x);
};
#pragma code_seg(".text$00632510")
void gm1254_V632::push_back(const gm1254_T632 *x)
{
    if (fin != eos) {
        new (fin) gm1254_T632(*x);
        ++fin;
    } else
        Ins_6323e0(fin, x, &x, 1, true);
}
#pragma code_seg()

