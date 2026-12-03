struct G134O_00619EC0;
struct G134O_00619EC0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void S14(unsigned id); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void S2C(int f); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void S84(void *p); G134O_00619EC0 *Init_009134D6(); };
struct G134Ms_00619EC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void S10(G134O_00619EC0 *o, int z); };
struct G134Sec_00619EC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual unsigned S84(); };
extern G134Ms_00619EC0 *DAT_00b43ccc;
void *__cdecl G134_New_009133DA(unsigned n);
struct G134C_00619EC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void SE8(int a, int b);
    G134Sec_00619EC0 sec;
    char pad[0x134];
    unsigned f13c;
    void F(unsigned fl);
};
#pragma code_seg(".text$00619EC0")
void G134C_00619EC0::F(unsigned fl)
{
    if ((fl & 0x10000000) && !(f13c & 0x10000000) && (sec.S84() & 1)) {
        G134Ms_00619EC0 *ms = DAT_00b43ccc;
        void *m = G134_New_009133DA(0x2c);
        G134O_00619EC0 *o = m ? ((G134O_00619EC0 *)m)->Init_009134D6() : 0;
        o->AddRef();
        o->S14(0x89d3e9f3);
        o->S84(this);
        o->S2C(1);
        ms->S10(o, 0);
        o->Release();
    }
    if (fl & 0x4000)
        SE8(1, 0x80);
    f13c |= fl;
}
#pragma code_seg()
