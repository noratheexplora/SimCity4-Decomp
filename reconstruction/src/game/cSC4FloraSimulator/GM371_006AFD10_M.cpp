#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
struct U6AFD10_006AFD10 {
    virtual void a0(); virtual void a1(); virtual void Release();
    D4(u) D4(w) D1(x0)
    virtual unsigned Flags();
};
struct O6AFD10_006AFD10 {
    virtual void QI(unsigned id, U6AFD10_006AFD10 **out);
    D4(a) D1(b0) D1(b1)
    virtual unsigned Type();
};
struct F6AFD10_006AFD10 { bool F(O6AFD10_006AFD10 *o); };
#pragma code_seg(".text$006AFD10")
bool F6AFD10_006AFD10::F(O6AFD10_006AFD10 *o)
{
    switch (o->Type()) {
    case 0x74758926: case 0x278128a0: case 0x6a11bd2b: case 0xa823821e:
        return true;
    case 0xc772bf98: {
        U6AFD10_006AFD10 *p = 0;
        o->QI(0xa821ef94, &p);
        if (p) {
            if (p->Flags() & 0x1f4f) {
                if (p) p->Release();
                return true;
            }
            if (p) p->Release();
        }
    }
    }
    return false;
}
#pragma code_seg()
