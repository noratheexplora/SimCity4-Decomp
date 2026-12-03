struct G163_R_0043D3A0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G163_A_0043D3A0 { virtual void QI(unsigned iid, G163_R_0043D3A0 **out); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();  virtual void Attach(void *p); };
struct G163_Mgr_0043D3A0 { void Free_0046EFB0(int id, int z); };
struct G163_Mg2_0043D3A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();  virtual G163_Mgr_0043D3A0 *Get(); };
extern G163_Mg2_0043D3A0 *DAT_00b43d04;
struct G163_Pr1_0043D3A0 { int a[4]; };
struct G163_Pr2_0043D3A0 { int a; };
struct G163_Pr_0043D3A0 : G163_Pr1_0043D3A0, G163_Pr2_0043D3A0 { int b; };
struct G163_S_0043D3A0 {
    bool F();
};
#define NF(off, T) (*(T *)((char *)this - (off)))
#pragma code_seg(".text$0043D3A0")
bool G163_S_0043D3A0::F()
{
    if (NF(0x1c0, G163_A_0043D3A0 *) != 0)
    {
        G163_R_0043D3A0 *tmp = 0;
        NF(0x1c0, G163_A_0043D3A0 *)->QI(0x8b99ee7c, &tmp);
        G163_Pr2_0043D3A0 *q = ((G163_Pr_0043D3A0 *)((char *)this - 0x2b8));
        NF(0x1c0, G163_A_0043D3A0 *)->Attach(q);
        G163_A_0043D3A0 *a = NF(0x1c0, G163_A_0043D3A0 *);
        if (a != 0)
        {
            NF(0x1c0, G163_A_0043D3A0 *) = 0;
            a->Release();
        }
        NF(0x1f8, int) = 0;
        if (tmp != 0)
        {
            tmp->Release();
        }
    }
    if (NF(0x168, int) != -1)
    {
        G163_Mgr_0043D3A0 *m = DAT_00b43d04->Get();
        m->Free_0046EFB0(NF(0x168, int), 0);
        NF(0x168, int) = -1;
    }
    NF(0x1f8, int) = 0;
    NF(0xa8, char) = 0;
    return true;
}
#pragma code_seg()
