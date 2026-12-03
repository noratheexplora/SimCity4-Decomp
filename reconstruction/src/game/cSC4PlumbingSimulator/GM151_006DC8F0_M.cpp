struct G151_Q_006DC8F0 { virtual void d0(); virtual void d1(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual bool Test(unsigned f); };
struct G151_O_006DC8F0 { virtual bool QI(unsigned id, G151_Q_006DC8F0 **out); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();
    virtual unsigned GetType(); };
struct G151_B_006DC8F0 {
    void A_006DBBC0(G151_O_006DC8F0 *o, int x);
    void B_006DB9A0(G151_Q_006DC8F0 *o, int x);
    void Removed(G151_O_006DC8F0 *o);
};
#pragma code_seg(".text$006DC8F0")
void G151_B_006DC8F0::Removed(G151_O_006DC8F0 *o)
{
    switch (o->GetType()) {
    case 0x278128a0:
        A_006DBBC0(o, 0);
        break;
    case 0xc772bf98: {
        G151_Q_006DC8F0 *q = 0;
        if (o->QI(0x49c05b9f, &q)) {
            if (!q->Test(0x80000000))
                B_006DB9A0(q, 0);
        }
        if (q) q->Release();
    }
    }
}
#pragma code_seg()
