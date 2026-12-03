struct G134P_005817F0 { char pad0[0x10]; float f10; float f14; char b18; };
struct G134O_005817F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void S15C(); };
struct G134C_005817F0 {
    char pad0[0xc];
    G134P_005817F0 *p;
    G134O_005817F0 *o;
    char pad1[0x10];
    char f24;
    char f25;
    char pad2[2];
    float f28;
    float f2c;
    void B_00581640(int v);
    void F(float dt);
};
#pragma code_seg(".text$005817F0")
void G134C_005817F0::F(float dt)
{
    if (p->b18) {
        f24 = 0;
        B_00581640((int)p->f10);
        return;
    }
    if (!f25) {
        o->S15C();
        f25 = 1;
    }
    f28 = dt * p->f10 + f28;
    f2c = dt + f2c;
    float x = f28;
    float t = (x - 0.5f) + 12582912.0f;
    int b = *(int *)&t - 0x4b400000;
    int a = b + 1;
    if (x == (float)a) b = a;
    B_00581640(b);
    f28 = f28 - (float)b;
    if (p->f14 > 0.0f && f2c > p->f14)
        f24 = 0;
}
#pragma code_seg()
