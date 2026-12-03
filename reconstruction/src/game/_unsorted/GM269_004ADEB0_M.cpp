struct G269X_004ADEB0 { virtual bool QI(unsigned iid, void **out); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual bool Has(int); };
struct G269O_004ADEB0 {
    virtual bool QI(unsigned iid, void **out); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4();
    virtual void a5(); virtual void a6(); virtual unsigned Type(); };
struct G269_004ADEB0 { bool Chk(G269O_004ADEB0 *o); };
#pragma code_seg(".text$004ADEB0")
bool G269_004ADEB0::Chk(G269O_004ADEB0 *o)
{
    bool r = false;
    if (o->Type() == 0xc772bf98) {
        G269X_004ADEB0 *x;
        if (o->QI(0xa821ef94, (void **)&x)) {
            if (x->Has(0x1fcf))
                r = true;
            x->Release();
        }
    }
    return r;
}
#pragma code_seg()
