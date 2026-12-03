//@@block 0057C320
struct g88U2 { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct g88J1 { virtual void QI() = 0; virtual void AddRef() = 0; virtual void Release() = 0; };
struct g88J2 { virtual void j0() = 0; };
struct g88OF : g88J1, g88J2 { g88OF(); int rc8; };
struct g88P2 { g88U2 *p; g88P2() : p(0) {} };
struct g88Filt : g88OF {
    g88P2 m0c;
    g88Filt() {}
    ~g88Filt();
    virtual void QI(); virtual void AddRef(); virtual void Release(); virtual void j0();
};
struct g88V64 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); };
struct g88Mgr : g88V64 { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15();
    virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6(); virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15();
    virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5(); virtual void y6(); virtual void y7(); virtual void y8(); virtual void y9(); virtual void y10(); virtual void y11(); virtual void y12(); virtual void y13(); virtual void y14(); virtual void y15();
    virtual g88U2 *Get(); };
extern g88Mgr *g88_b43cec;
struct g88DM {
    char pad[0x1c]; g88Filt *m1c;
    bool BaseInit();
    bool Init();
};
#pragma code_seg(".text$0057C320")
bool g88DM::Init()
{
    BaseInit();
    if (!m1c)
    {
        g88Filt *f = new g88Filt;
        m1c = f;
        f->AddRef();
        g88Filt *f2 = m1c;
        g88U2 *x = g88_b43cec->Get();
        f2->m0c.p = x;
        if (x) x->AddRef();
    }
    return true;
}
#pragma code_seg()



