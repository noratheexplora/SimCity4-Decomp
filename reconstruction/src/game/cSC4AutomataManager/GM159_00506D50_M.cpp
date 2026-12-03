struct G159_I_00506D50 { virtual void s0(); virtual int AddRef(); virtual int Release(); };
struct G159_Q_00506D50 { virtual bool QI(unsigned iid, void** out); virtual int AddRef(); virtual int Release(); };
struct G159_M_00506D50 {
    virtual bool QI(unsigned iid, void** out); virtual int AddRef(); virtual int Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual unsigned Type();
};
struct G159_P_00506D50 {
    virtual bool QI(unsigned iid, void** out); virtual int AddRef(); virtual int Release(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual float* Val();
};
struct G159_S_00506D50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();  virtual void A(G159_P_00506D50*);
    bool F(G159_M_00506D50* m);
};
#pragma code_seg(".text$00506D50")
bool G159_S_00506D50::F(G159_M_00506D50* m)
{
    if (m->Type() == 0x278128a0) {
        G159_P_00506D50* p = 0;
        if (m->QI(0x87dda3a9, (void**)&p)) {
            if (*p->Val() >= 1.0f) A(p);
        }
        if (p) p->Release();
    }
    return true;
}
#pragma code_seg()
