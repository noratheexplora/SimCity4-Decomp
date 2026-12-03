struct G136O_007E6DA0 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
};
struct G136O2_007E6DA0 : G136O_007E6DA0 {
    G136O2_007E6DA0* Ctor_004DAE80(int a);
};
struct G136G_007E6DA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual bool Q58();
};
struct G136C_007E6DA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void Set64(G136O_007E6DA0*, int);
    void F(int a);
};
extern char DAT_00b43cec[];
void* __cdecl New_005E55E0(unsigned n);
#pragma code_seg(".text$007E6DA0")
void G136C_007E6DA0::F(int a)
{
    if ((*(G136G_007E6DA0**)DAT_00b43cec)->Q58()) {
        G136O2_007E6DA0* m = (G136O2_007E6DA0*)New_005E55E0(0x98);
        G136O2_007E6DA0* p;
        if (m) p = m->Ctor_004DAE80(a); else p = 0;
        if (p) p->AddRef();
        Set64(p, 2);
        if (p) p->Release();
    }
}
#pragma code_seg()
