extern unsigned DAT_00b0a1e8;
struct G163_Sub_0057EA10 { int x; };
struct G163_N_0057EA10 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    int pad;
    G163_Sub_0057EA10 sub;
    G163_N_0057EA10 *Ctor_0057DAC0();
    void Init_0057E770();
    void Set_0057DD00(int a, int b, int c);
};
void *__cdecl G163_New_005E55E0(unsigned n);
struct G163_S_0057EA10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); 
    virtual void Add(G163_Sub_0057EA10 *s);
    virtual void v9();
    virtual unsigned Count();
    int F(int a, int b);
};
#pragma code_seg(".text$0057EA10")
int G163_S_0057EA10::F(int a, int b)
{
    if (Count() < DAT_00b0a1e8) {
        void *m = G163_New_005E55E0(0x78);
        G163_N_0057EA10 *n = m ? ((G163_N_0057EA10 *)m)->Ctor_0057DAC0() : 0;
        if (n) n->AddRef();
        G163_Sub_0057EA10 *s = n ? &n->sub : 0;
        Add(s);
        n->Init_0057E770();
        n->Set_0057DD00(a, b, 0);
        if (n) n->Release();
    }
    return 0;
}
#pragma code_seg()
