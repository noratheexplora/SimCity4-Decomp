struct G110I_005E9EE0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual bool S90(int a, void *b, void *c, void *d, int e);
};
extern G110I_005E9EE0 *DAT_00b43d0c;
struct G110_005E9EE0 {
    char pad[0xc];
    char f0c[0xc];
    char f18[4];
    bool M(int a, int b);
};
#pragma code_seg(".text$005E9EE0")
bool G110_005E9EE0::M(int a, int b)
{
    if (DAT_00b43d0c)
        return DAT_00b43d0c->S90(a, f0c, f18, this, b);
    return false;
}
#pragma code_seg()
