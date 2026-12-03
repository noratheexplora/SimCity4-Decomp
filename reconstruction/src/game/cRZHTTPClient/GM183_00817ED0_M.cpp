#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G183_A_00817ED0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G183_O_00817ED0 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v3(); virtual void v4();
    virtual void S5(unsigned v);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void S12(G183_A_00817ED0 *a);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void S17(void *p);
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void S22(void *p);
};
struct G183_L_00817ED0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Post(G183_O_00817ED0 *o); };
struct G183_M_00817ED0 { G183_O_00817ED0 *Ctor_009134D6(); };
void *__cdecl G183_New_009133DA(unsigned n);
struct G183_C_00817ED0 {
    char pad[0x10]; G183_L_00817ED0 *l;
    void F(unsigned a, G183_A_00817ED0 *b, void *c, void *d);
};
#pragma code_seg(".text$00817ED0")
void G183_C_00817ED0::F(unsigned a, G183_A_00817ED0 *b, void *c, void *d)
{
    if (l) {
        if (b) b->AddRef();
        void *m = G183_New_009133DA(0x2c);
        G183_O_00817ED0 *o = m ? ((G183_M_00817ED0 *)m)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->S5(a);
        o->S12(b);
        o->S17(c);
        o->S22(d);
        l->Post(o);
        o->Release();
        if (b) b->Release();
    }
}
#pragma code_seg()
