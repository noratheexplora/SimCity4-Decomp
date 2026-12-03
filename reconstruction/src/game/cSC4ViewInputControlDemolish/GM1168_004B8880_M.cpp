//@@block 004B8880
#define D1(x) virtual void x();
#define D4(p) D1(p##0) D1(p##1) D1(p##2) D1(p##3)
struct U {
    D1(a0) D1(a1) virtual void Release(); D4(b) virtual unsigned Type(); D1(c0) virtual bool Q9(unsigned f);
};
struct O {
    virtual bool QI(unsigned id, U **out);
    D4(a) D1(b0) D1(b1) virtual unsigned Type(); D4(c) D1(d0) D1(d1) virtual bool Vf(int x);
};
struct G {
    D4(a) D4(b) D4(c) D4(d) D4(e) D1(f0) D1(f1) virtual int Get();
};
struct F4b8880 { bool Fn(O *o); };
#pragma code_seg(".text$004B8880")
bool F4b8880::Fn(O *o)
{
    switch (o->Type()) {
    case 0x74758926:
    case 0x278128a0:
    case 0x2890d4de:
    case 0xc772bf98: {
        bool bl = true;
        if ((*(G **)0xb43dc4)->Get() == 3) {
            U *p = 0;
            if (o->QI(0xa821ef94, &p)) {
                if (p->Q9(0x1f4f)) bl = false;
            }
            if (p) p->Release();
        }
        if (!o->Vf(2)) bl = false;
        return bl;
    }
    case 0xa823821e: {
        U *p = 0;
        if (o->QI(0xe9793a65, &p)) {
            if (p->Type() == 0xab72fbb3) {
                if (p) p->Release();
                return true;
            }
        }
        if (p) p->Release();
        break;
    }
    }
    return false;
}
#pragma code_seg()





