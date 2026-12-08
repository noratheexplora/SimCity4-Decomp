//@@block 006036D0
struct G125O_006036D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();  virtual int Q(int, int, int); };
struct G125S_006036D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual bool Set(int);
    bool F(G125O_006036D0 *o, int a, int b, int c);
};
#pragma code_seg(".text$006036D0")
bool G125S_006036D0::F(G125O_006036D0 *o, int a, int b, int c)
{
    G125O_006036D0 * c_121 = *(G125O_006036D0 * volatile*)&o;
    G125O_006036D0 * c_122 = o;
    G125O_006036D0 * c_33 = *(G125O_006036D0 * volatile*)&o;
    G125O_006036D0 * c_32 = c_33;
    G125O_006036D0 * c_20 = c_32;
    if (c_20 != 0)
    {
        return Set(c_20->Q(a, b, c));
    }
    return false;
}
#pragma code_seg()




