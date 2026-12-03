struct G163_R_0080BF90 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G163_City_0080BF90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();  virtual G163_R_0080BF90 *GetParks(); };
struct G163_Dept_0080BF90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();  virtual long long Get(); };
struct G163_Bud_0080BF90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();  virtual G163_Dept_0080BF90 *Dept(unsigned id); };
extern G163_City_0080BF90 *DAT_00b43cec;
extern G163_Bud_0080BF90 *DAT_00b43d64;
struct G163_S_0080BF90 {
    char pad[0x80];
    long long base;
    float rate;
    char pad2[0xa0 - 0x8c];
    G163_R_0080BF90 *parks;
    void Set(G163_R_0080BF90 *p) {
        G163_R_0080BF90 *old = parks;
        if (p != old) {
            if (p) p->AddRef();
            parks = p;
            if (old) old->Release();
        }
    }
    long long Income();
};
#pragma code_seg(".text$0080BF90")
long long G163_S_0080BF90::Income()
{
    if (parks == 0 && DAT_00b43cec != 0)
        Set(DAT_00b43cec->GetParks());
    return (long long)((double)base + rate * (double)DAT_00b43d64->Dept(0x8a4260a6)->Get());
}
#pragma code_seg()
