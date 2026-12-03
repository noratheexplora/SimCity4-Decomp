struct G186Q_00534270 { char p0[8]; float f8; char p1[0x60 - 0xc]; float f60, f64, f68; char p2[0x74 - 0x6c]; float f74; };
struct G186R_00534270 { G186Q_00534270* Get_0046b4a0(); };
struct G186P_00534270 { char p0[0xc]; G186R_00534270* f0c; char p1[0x64 - 0x10]; G186Q_00534270* f64; };
struct G186A_00534270 { char p[0x20]; float f20; char q[0x68 - 0x24]; float f68; };
struct G186V_00534270 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual G186P_00534270* Get();
    char pad[0x260 - 4]; float f260, f264, f268, f26c;
    void Load(G186A_00534270* a);
};
extern const float DAT_00a81054;
extern const float DAT_00a98f30;
#pragma code_seg(".text$00534270")
void G186V_00534270::Load(G186A_00534270* a)
{
    G186P_00534270* p = Get();
    if (p) {
        G186Q_00534270* q = p->f64;
        if (!q) {
            G186R_00534270* r = p->f0c;
            if (!r) return;
            q = r->Get_0046b4a0();
            if (!q) return;
        }
        float v = q->f8;
        v = v * 1000.0f;
        v = v * DAT_00a98f30;
        a->f68 = (v != DAT_00a81054) ? v : a->f20;
        { float t = q->f60; f260 = (t != DAT_00a81054) ? t : f260; }
        { float t = q->f64; f264 = (t != DAT_00a81054) ? t : f264; }
        { float t = q->f68; f268 = (t != DAT_00a81054) ? t : f268; }
        { float t = q->f74; f26c = (t != DAT_00a81054) ? t : f26c; }
    }
}
#pragma code_seg()
