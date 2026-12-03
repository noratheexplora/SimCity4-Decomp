struct G155W_00685840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void A114(); virtual void A118(); };
struct G155O_00685840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G155W_00685840 *Get(); virtual void Set(int a); virtual void Ext(); };
struct G155R_00685840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void Fn(int a); };
struct G155T_00685840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int Val(); };
struct G155S_00685840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G155R_00685840 *Get(); };
struct G155E_00685840 { char pad[0x1c]; G155O_00685840 *o; };
struct G155_00685840 {
    int pad0;
    G155S_00685840 sub;
    char pad1[0xf4 - 8];
    unsigned idx;
    char pad2[0x100 - 0xf8];
    G155E_00685840 *arr;
    char pad3[0x10c - 0x104];
    G155O_00685840 *cur;
    G155T_00685840 *t;
    void SetKey(int a);
};
#pragma code_seg(".text$00685840")
void G155_00685840::SetKey(int a)
{
    G155O_00685840 *n = arr[idx].o;
    if (cur != n) {
        if (cur) {
            cur->Ext();
            cur->Get()->A118();
        }
        cur = n;
        if (n) n->Get()->A114();
    }
    if (cur) {
        cur->Set(a);
        G155R_00685840 *r = sub.Get();
        r->Fn(t->Val());
    }
}
#pragma code_seg()
