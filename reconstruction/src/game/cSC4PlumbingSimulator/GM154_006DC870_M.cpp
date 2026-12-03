struct G154_I_006DC870 {
    virtual bool QI(unsigned iid, void **out); virtual void v1(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual unsigned GetType();
};
struct G154_J_006DC870 {
    virtual bool v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool Test(unsigned f);
};
struct G154_Cls_006DC870 {
    void F006DBBC0(G154_I_006DC870 *o, int f);
    void F006DB9A0(G154_J_006DC870 *o, int f);
    void F(G154_I_006DC870 *o);
};
#pragma code_seg(".text$006DC870")
void G154_Cls_006DC870::F(G154_I_006DC870 *o)
{
    switch (o->GetType()) {
    case 0x278128a0: F006DBBC0(o, 1); break;
    case 0xc772bf98: {
        G154_J_006DC870 *p = 0;
        if (o->QI(0x49c05b9f, (void **)&p)) {
            if (!p->Test(0x80000000))
                F006DB9A0(p, 1);
        }
        if (p)
            ((G154_I_006DC870 *)p)->Release();
    }
    }
}
#pragma code_seg()
