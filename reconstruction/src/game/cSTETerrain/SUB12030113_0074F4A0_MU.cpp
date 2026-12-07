inline void *operator new(unsigned, void *p) { return p; }
extern "C" char FUN_005fd480_0074F4A0(void *h, unsigned id, unsigned *o);
extern "C" char FUN_005fd4f0_0074F4A0(void *h, unsigned id, float *o);
extern "C" char FUN_005fd390_0074F4A0(void *h, unsigned id, char *o);
extern "C" char FUN_005fd3c0_0074F4A0(void *h, unsigned id, char *o);
extern "C" void FUN_0090cf63_0074F4A0(void *p);
struct FV7_0074F4A0 {
    float *b, *e, *c;
    FV7_0074F4A0() : b(0), e(0), c(0) {}
    ~FV7_0074F4A0() { if (b) FUN_0090cf63_0074F4A0(b); }
};
extern "C" char FUN_005ffcc0_0074F4A0(void *h, unsigned id, FV7_0074F4A0 *o);
struct Eff7_0074F4A0 { int a, b; };
extern "C" char FUN_00747ce0_0074F4A0(void *h, unsigned id, Eff7_0074F4A0 *o);
struct Comp7_0074F4A0 {
    unsigned m0;
    unsigned type;
    int m8;
    char mc;
    FV7_0074F4A0 v1;
    FV7_0074F4A0 v2;
    char m28;
    unsigned m2c;
    unsigned m30;
    float m34;
    Eff7_0074F4A0 eff;
    FV7_0074F4A0 v3;
    Comp7_0074F4A0() : m8(0) {}
    Comp7_0074F4A0(const Comp7_0074F4A0 &o);   // 0x749040
};
struct CV7_0074F4A0 {
    Comp7_0074F4A0 *b, *e, *c;
    void Ovf_0074F4A0(Comp7_0074F4A0 *pos, const Comp7_0074F4A0 &x, const char &tag, unsigned n, bool atEnd);   // 0x74efc0
    __forceinline void push_back(const Comp7_0074F4A0 &x) {
        if (e != c) {
            new (e) Comp7_0074F4A0(x);
            ++e;
        } else {
            char tag;
            Ovf_0074F4A0(e, x, tag, 1, true);
        }
    }
};
struct Br7_0074F4A0 { int p0[3]; float *m0c; int p1[2]; CV7_0074F4A0 m18; };
struct Cf7_0074F4A0 { char a, b, c, d, e, f; };
extern "C" Cf7_0074F4A0 DAT_00ab4160_0074F4A0[];
#pragma code_seg(".text$0074F4A0")
bool FUN_0074f4a0_0074F4A0(void *h, Br7_0074F4A0 *o)
{
    int cnt = 0;
    unsigned id = 0x8a020200;
    for (long i = 0; i < 4; i++, id += 0x100) {
        Comp7_0074F4A0 c;
        if (!FUN_005fd480_0074F4A0(h, id + 5, &c.type))
            continue;
        cnt++;
        if (c.type >= 0xc)
            return false;
        if (!FUN_005ffcc0_0074F4A0(h, id + 2, &c.v1))
            return false;
        for (int k = 0; k < 5; k++)
            if (c.v1.b[k] > o->m0c[k])
                o->m0c[k] = c.v1.b[k];
        if (!FUN_005ffcc0_0074F4A0(h, id + 3, &c.v2))
            continue;
        c.mc = 0;
        FUN_005fd390_0074F4A0(h, id + 1, &c.mc);
        const Cf7_0074F4A0 &cf = DAT_00ab4160_0074F4A0[c.type];
        if (cf.a) {
            if (!FUN_005fd480_0074F4A0(h, id, &c.m0))
                return false;
        } else
            c.m0 = 0;
        c.m8 = 0;
        if (cf.b) {
            if (!FUN_005fd3c0_0074F4A0(h, id + 4, &c.m28))
                return false;
        } else
            c.m28 = 0;
        if (cf.c) {
            if (!FUN_005fd480_0074F4A0(h, id + 6, &c.m30))
                return false;
        } else
            c.m30 = 0;
        if (cf.d) {
            if (!FUN_005fd4f0_0074F4A0(h, id + 7, &c.m34))
                return false;
            c.m34 *= 0.0027777778f;
        } else
            c.m34 = 6.2831855f;
        if (cf.e) {
            if (!FUN_005fd480_0074F4A0(h, id + 8, &c.m2c))
                return false;
        } else
            c.m2c = 0;
        if (cf.f) {
            if (!FUN_00747ce0_0074F4A0(h, id + 9, &c.eff))
                return false;
        } else {
            c.eff.a = 0;
            c.eff.b = 0;
        }
        o->m18.push_back(c);
    }
    return cnt > 0;
}


// submitted: wave11-a; model claude-opus-5-5
