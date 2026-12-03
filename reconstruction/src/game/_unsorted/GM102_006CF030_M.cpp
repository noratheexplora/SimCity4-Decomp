struct G102I_R_006CF030 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int* Get(int a, int b);
};
struct G102I_S_006CF030 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual G102I_R_006CF030* GetR();
};
extern G102I_S_006CF030* DAT_00b43c94;
void __cdecl G102I_6ce820(int a, int b, int* p, int* q, int z);
struct G102I_006CF030 { int FindCity(int a, int b); };
#pragma code_seg(".text$006CF030")
int G102I_006CF030::FindCity(int a, int b) {
    int x, y;
    G102I_6ce820(a, b, &x, &y, 0);
    G102I_R_006CF030* r = DAT_00b43c94->GetR();
    if (r) {
        int* p = r->Get(x, y);
        if (p) return *p;
    }
    return 0;
}
#pragma code_seg()
