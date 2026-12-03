struct G137U_004D7CC0 { virtual bool QI(unsigned id, void** out); virtual unsigned AddRef(); virtual unsigned Release(); };
struct G137O_004D7CC0 {
    virtual bool QI(unsigned id, void** out);
    virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual unsigned T();
};
struct G137F_004D7CC0 { bool F(G137O_004D7CC0* o); };
#pragma code_seg(".text$004D7CC0")
bool G137F_004D7CC0::F(G137O_004D7CC0* o)
{
    if (o->T() == 0xa823821e) {
        G137U_004D7CC0* p = 0;
        if (o->QI(0x4b44fbe2, (void**)&p)) {
            if (p) p->Release();
            return true;
        }
        if (p) p->Release();
    }
    return false;
}
#pragma code_seg()
