struct G134Sim_007A8B40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual int S174(); virtual int S178(); };
struct G134Sv_007A8B40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void S14(void *p, int z); };
extern G134Sim_007A8B40 *DAT_00b43cec;
G134Sv_007A8B40 *__cdecl G134Get_00602600();
struct G134Vec_007A8B40 { void Init_006BDF10(int n, int *p); };
struct G134C_007A8B40 {
    char pad0[0xdc];
    char fdc[0xc];
    int fe8;
    int fec;
    char pad1[0x0c];
    char ffc;
    char pad2[0x95f - 0xfc - 1 + 1];
    G134Vec_007A8B40 v960;
    void A_007A7840();
    void B_007A7140();
    void F();
};
#pragma code_seg(".text$007A8B40")
void G134C_007A8B40::F()
{
    if (!ffc) {
        ffc = 1;
        A_007A7840();
        G134Sim_007A8B40 *s = DAT_00b43cec;
        int w = s->S174();
        int h = s->S178();
        fe8 = w;
        fec = h;
        int z = 0;
        v960.Init_006BDF10((w * h * 2 + 31) >> 5, &z);
        G134Get_00602600()->S14(fdc, 0);
        B_007A7140();
    }
}
#pragma code_seg()
