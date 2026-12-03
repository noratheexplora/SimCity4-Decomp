struct G152F_0046FD70 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual int M14(); };
struct G152O_0046FD70 {
    virtual bool QI(unsigned iid, void **out); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual unsigned M1C(); };
struct G152S_0046FD70 { virtual bool QI(unsigned iid, void **out); virtual void a1(); virtual void Release(); };
struct G152X_0046FD70 { virtual bool QI(unsigned iid, void **out); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4();
    virtual int M14(); };
struct G152Fl_0046FD70 {
    bool Inc(G152O_0046FD70 *o);
};
#pragma code_seg(".text$0046FD70")
bool G152Fl_0046FD70::Inc(G152O_0046FD70 *o)
{
    bool r = false;
    if (o->M1C() == 0x69d25c5f) {
        G152X_0046FD70 *x = 0;
        if (o->QI(0x69d25c60, (void **)&x)) {
            if (x->M14())
                r = true;
            x->Release();
        }
    }
    return r;
}
#pragma code_seg()
