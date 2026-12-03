struct G169R_004E0C20 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void f114(); };
struct G169M_004E0C20 { G169R_004E0C20 *Ctor_0079CED0(); };
void *__cdecl G169_Alloc_005E55E0(unsigned n);
struct G169_004E0C20 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void f38(G169R_004E0C20*);
    char pad[0xec - 4];
    G169R_004E0C20 *p;
    void H(G169R_004E0C20*);
    bool F();
};
#pragma code_seg(".text$004E0C20")
bool G169_004E0C20::F()
{
    if (!p) {
    void *m = G169_Alloc_005E55E0(0x108);
    G169R_004E0C20 *n = m ? ((G169M_004E0C20 *)m)->Ctor_0079CED0() : 0;
    G169R_004E0C20 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
    f38(p);
    p->f114();
    H(p);
    return true;
    }
    return false;
}
#pragma code_seg()
