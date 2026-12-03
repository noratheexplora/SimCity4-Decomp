struct G136S_00649FA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90();  virtual float F16c(); virtual float F170(); };
struct G136M_00649FA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();  virtual void Q14(void*, unsigned); };
struct G136R_00649FA0 { virtual void v0(); virtual void v1(); virtual void Release(); };
extern G136S_00649FA0* DAT_00b43cec;
extern G136M_00649FA0* DAT_00b43ccc;
extern float DAT_00b46760;
extern float DAT_00b4675c;
struct G136A_00649FA0 { virtual void a0(); };
struct G136B_00649FA0 { virtual void b0(); };
struct G136C_00649FA0 {
    virtual void c0();
    char p0[0xb4 - 4];
    G136R_00649FA0* r;
    char p1[0x109 - 0xb8];
    bool flag;
    void Sub_005E8C90();
    bool Init();
};
struct G136D_00649FA0 : G136A_00649FA0, G136B_00649FA0, G136C_00649FA0 { };
#pragma code_seg(".text$00649FA0")
bool G136C_00649FA0::Init()
{
    Sub_005E8C90();
    G136S_00649FA0* s = DAT_00b43cec;
    DAT_00b46760 = s->F16c();
    DAT_00b4675c = s->F170();
    if (!flag && DAT_00b43ccc) {
        G136D_00649FA0* d = (G136D_00649FA0*)this; void* b = d ? (void*)((char*)this - 4) : 0; DAT_00b43ccc->Q14(b, 0x99ef1142);
        flag = true;
    }
    if (r) {
        G136R_00649FA0* t = r;
        r = 0;
        t->Release();
    }
    return true;
}
#pragma code_seg()
