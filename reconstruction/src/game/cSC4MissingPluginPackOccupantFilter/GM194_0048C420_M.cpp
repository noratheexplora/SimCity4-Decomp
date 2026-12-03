struct G194X_0048C420 {
    virtual void x0();
    virtual void x1();
    virtual void x2();
    virtual bool S0c(unsigned id);
};
struct G194O_0048C420 {
    virtual void o0();
    virtual void o1();
    virtual void o2();
    virtual void o3();
    virtual void o4();
    virtual void o5();
    virtual G194X_0048C420 *S18();
};
void __cdecl FUN_00496670(G194O_0048C420 *o, int *a, int *b);
struct G194_0048C420 {
    char pad[0xc]; int f0c; int f10;
    unsigned F_0048c300(G194O_0048C420 *o, int a, int b, int c, int d, int e);
    unsigned M(G194O_0048C420 *o);
};
#pragma code_seg(".text$0048C420")
unsigned G194_0048C420::M(G194O_0048C420 *o)
{
    int l0, l1;
    int c;
    G194X_0048C420 *x = o->S18();
    l0 = 0; l1 = 0;
    *(char *)&c = x->S0c(0xe83a081d);
    FUN_00496670(o, &l0, &l1);
    unsigned r = F_0048c300(o, f0c, f10, l0, l1, c);
    if (r == 2) {
        int i = 4;
        do {
            if (i != f0c) {
                r = F_0048c300(o, i, 0, l0, l1, c);
                if (r != 2) return r;
            }
        } while (--i >= 0);
        return 2;
    }
    return r;
}
#pragma code_seg()

