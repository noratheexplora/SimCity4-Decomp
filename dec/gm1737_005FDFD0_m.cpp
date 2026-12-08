//@@block 005FDFD0
struct PoolNode5F { PoolNode5F *next; };
struct PoolImpl5F { int a, b; PoolNode5F *free; int count; };
struct Pool5F {
    int a;
    PoolImpl5F *impl;
    PoolNode5F *FUN_0090cf9a();
};
extern Pool5F DAT_00b0a9e8;
struct cRZVariant5F {
    virtual void r0();
    int d[4];
    cRZVariant5F();
};
struct IP5F { virtual void p0(); virtual int AddRef(); virtual int Release();
    virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6();
    virtual void SetPropertyValue(const cRZVariant5F *v); };
struct ISrc5F {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual unsigned GetPropertyID();
    virtual void s4();
    virtual const cRZVariant5F *GetPropertyValue();
};
struct cSCProperty5F : IP5F, cRZVariant5F {
    unsigned id;
    cSCProperty5F(unsigned i) : id(i) {}
    virtual void p0(); virtual int AddRef(); virtual int Release();
    virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6();
    virtual void SetPropertyValue(const cRZVariant5F *v);
    virtual void r0();
    static void *operator new(unsigned n)
    {
        PoolNode5F *p = DAT_00b0a9e8.impl->free;
        if (p == 0)
            p = DAT_00b0a9e8.FUN_0090cf9a();
        DAT_00b0a9e8.impl->free = p->next;
        DAT_00b0a9e8.impl->count++;
        return p;
    }
};

struct cSCPropertyHolder5F {
    virtual void h0();
    virtual void h1();
    virtual void h2();
    virtual void h3();
    virtual void h4();
    virtual void h5();
    virtual void h6();
    virtual void h7();
    virtual void h8();
    virtual void h9();
    virtual void h10();
    virtual void h11();
    virtual void h12();
    virtual void h13();
    virtual void h14();
    virtual bool AddProperty(cSCProperty5F *p, bool b);
    void CopyAddProperty(ISrc5F *src, bool b);
};
#pragma code_seg(".text$005FDFD0")
void cSCPropertyHolder5F::CopyAddProperty(ISrc5F *src, bool b)
{
    cSCProperty5F *p = new cSCProperty5F(src->GetPropertyID());
    p->AddRef();
    p->SetPropertyValue(src->GetPropertyValue());
    AddProperty(p, b);
    p->Release();
}
#pragma code_seg()


