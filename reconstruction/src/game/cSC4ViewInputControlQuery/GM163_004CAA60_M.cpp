struct G163_L_004CAA60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); 
    virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); 
    virtual void v14(int *r);
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); 
    virtual G163_L_004CAA60 *v59();
};
struct G163_M_004CAA60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); 
    virtual G163_L_004CAA60 *GetLot(int id);
};
struct G163_C_004CAA60 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); 
    virtual bool Has(int id);
};
extern G163_M_004CAA60 *DAT_00b43d08;
struct G163_Q_004CAA60 {
    char pad[0x2c];
    G163_C_004CAA60 *lot;
    int rect[4];
    char pad2[0x98 - 0x40];
    int mode;
    void Show(int *r);
    bool Get();
};
#pragma code_seg(".text$004CAA60")
bool G163_Q_004CAA60::Get()
{
    G163_L_004CAA60 *p = DAT_00b43d08->GetLot(*(int*)((char*)this + 0x2c));
    if (p == 0) return false;
    if (p->v59() != 0) p = p->v59();
    p->v4();
    p->v14(rect);
    mode = 1;
    if (lot->Has(0x1003)) mode = 3;
    Show(rect);
    return true;
}
#pragma code_seg()
