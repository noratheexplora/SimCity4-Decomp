#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
#define D16(p) D4(p##a) D4(p##b) D4(p##c) D4(p##d)
struct B70DFF0 {
    D1(a0) D1(a1) D1(a2)
    virtual int Kind();
    D16(b) D16(c) D16(d) D16(e) D16(f) D4(g) D4(h) D4(i) D1(j0) D1(j1) D1(j2)
    virtual char *P99();
    D1(k0) D1(k1) D1(k2)
    virtual char *P103();
};
struct A70DFF0 {
    D4(a) D1(b0)
    virtual B70DFF0 *Get();
};
struct O70DFF0 {
    D4(a) D4(b) D1(c0)
    virtual A70DFF0 *Get(unsigned id);
};
#pragma code_seg(".text$0070DFF0")
unsigned __fastcall F70DFF0(O70DFF0 *o, int idx)
{
    A70DFF0 *a = o->Get(0x8a0b4100);
    if (!a)
    {
        return 0;
    }
    B70DFF0 *b = a->Get();
    if (b->Kind() == 0x8004)
    {
        return ((unsigned short *)(b->P99() + 8))[idx];
    }
    return ((unsigned *)(b->P103() + 0x10))[idx];
}
#pragma code_seg()
