void *__cdecl G134_New_009133DA(unsigned n);
struct G134O_0068FE80 {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void S14(int a); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void S30(void *p);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void S84(void *p);
    G134O_0068FE80 *Init_009134D6();
};
struct G134T_0068FE80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void S10(G134O_0068FE80 *o, int f);
};
struct G134C_0068FE80 {
    char pad[0x1c];
    G134T_0068FE80 *t;
    void F(int a);
};
#pragma code_seg(".text$0068FE80")
void G134C_0068FE80::F(int a)
{
    if (t) {
        G134O_0068FE80 *o = (G134O_0068FE80 *)G134_New_009133DA(0x2c);
        if (o) o = o->Init_009134D6(); else o = 0;
        o->AddRef();
        o->S14(a);
        o->S30(this);
        o->S84(this);
        t->S10(o, 0);
        o->Release();
    }
}
#pragma code_seg()
