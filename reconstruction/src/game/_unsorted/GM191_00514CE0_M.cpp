struct G191I_00514CE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual int S44(int a);
};
struct G191_00514CE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual int S48(int a, int b);
    char pad[0x44 - 4];
    G191I_00514CE0 *p;
    int M(int a, int b);
};
#pragma code_seg(".text$00514CE0")
int G191_00514CE0::M(int a, int b)
{
    int r = 0; int o = p->S44(b); if (o) r = S48(a, o); return r;
}
#pragma code_seg()
