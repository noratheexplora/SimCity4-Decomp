//@@block 0062C0F0
inline void *operator new(unsigned, void *p) { return p; }
struct gm1254_X62C { int a, b, c; gm1254_X62C(const gm1254_X62C &o); };
struct gm1254_T62C { int a0, a4, a8, ac, a10, a14, a18; gm1254_X62C x1c;
    __forceinline gm1254_T62C(const gm1254_T62C &o) : a0(o.a0), a4(o.a4), a8(o.a8), ac(o.ac), a10(o.a10), a14(o.a14), a18(o.a18), x1c(o.x1c) {} };
struct gm1254_V62C {
    int pad; gm1254_T62C *fin; gm1254_T62C *eos;
    void Ins_62bfe0(gm1254_T62C *pos, const gm1254_T62C *x, const gm1254_T62C **t, unsigned n, bool atEnd);
    void push_back(const gm1254_T62C *x);
};
#pragma code_seg(".text$0062C0F0")
void gm1254_V62C::push_back(const gm1254_T62C *x)
{
    if (fin != eos) {
        new (fin) gm1254_T62C(*x);
        ++fin;
    } else
        Ins_62bfe0(fin, x, &x, 1, true);
}
#pragma code_seg()

