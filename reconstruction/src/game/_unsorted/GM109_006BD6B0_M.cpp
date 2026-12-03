struct G109O_006BD6B0 {
    virtual void s0();
    virtual void AddRef();
    virtual void Release();
    virtual void s3();
    virtual void s4();
    virtual void SetId(unsigned id);
    G109O_006BD6B0 *Ctor();
};
struct G109M_006BD6B0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Add(G109O_006BD6B0 *o, int f);

};
void *G109New_006BD6B0(unsigned n);
struct G109C_006BD6B0 {
    char p0[0x14]; G109M_006BD6B0 *mgr;
    void F();
};
#pragma code_seg(".text$006BD6B0")
void G109C_006BD6B0::F()
{
    G109O_006BD6B0 *m = (G109O_006BD6B0 *)G109New_006BD6B0(0x2c);
    G109O_006BD6B0 *o = m ? m->Ctor() : 0;
    o->AddRef();
    o->SetId(0x87cc75b3);
    mgr->Add(o, 0);
    o->Release();
}
#pragma code_seg()
