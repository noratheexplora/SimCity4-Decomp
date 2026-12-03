struct G110I_004A1F90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual bool SA0(int a, int b, int c, void *d, int e);
};
struct G110X_004A1F90 { char pad[0xc]; int f; };
struct G110_004A1F90 {
    char pad[0x14];
    G110I_004A1F90 *p;
    char pad2[4];
    G110X_004A1F90 *q;
    bool M(int a, int b);
};
#pragma code_seg(".text$004A1F90")
bool G110_004A1F90::M(int a, int b)
{
    if (p) {
        q->f = 4;
        return p->SA0(a, b, b + 8, q, -1);
    }
    return false;
}
#pragma code_seg()
