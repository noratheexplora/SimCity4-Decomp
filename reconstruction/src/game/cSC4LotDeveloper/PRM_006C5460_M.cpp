struct G110X_006C5460 { char pad[0x20]; int f20; char pad2[4]; int *b; int *e; };
struct G110B_006C5460 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual G110X_006C5460 *S68();
};
struct G110R_006C5460 { unsigned Rand_009136B1(unsigned n); };
extern G110R_006C5460 DAT_00b49af0;
struct G110_006C5460 {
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
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54();
    virtual bool SDC(int a, int f, int c, int d, int e);
    char pad[0xd8 - 4];
    int fd8;
    bool M(int a, G110B_006C5460 *b, int c, int d, int e);
};
#pragma code_seg(".text$006C5460")
bool G110_006C5460::M(int a, G110B_006C5460 *b, int c, int d, int e)
{
    if (!a || !b)
    {
        return false;
    }
    int f = fd8;
    G110X_006C5460 *x = b->S68();
    if (x)
    {
        int n = x->e - x->b;
        if (n != 0)
        {
            f = x->b[DAT_00b49af0.Rand_009136B1(n)];
        }
        else
        {
            f = x->f20;
        }
    }
    if (f)
    {
        return SDC(a, f, c, d, e);
    }
    return false;
}
#pragma code_seg()
