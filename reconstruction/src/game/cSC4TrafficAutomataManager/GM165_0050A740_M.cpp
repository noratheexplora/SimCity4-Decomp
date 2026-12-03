struct G165_O_0050A740 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Do(int a);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual unsigned char Get();
};
struct G165_N_0050A740 { G165_N_0050A740 *next, *prev; G165_O_0050A740 *obj; };
struct G165_T_0050A740 {
    char pad[0x40];
    unsigned cap;
    G165_N_0050A740 *head;
    unsigned cnt;
    bool Fn(unsigned char t);
};
#pragma code_seg(".text$0050A740")
bool G165_T_0050A740::Fn(unsigned char t)
{
    bool r = false;
    if (cnt >= cap) return false;
    if (t > 0) {
        for (G165_N_0050A740 *n = head->next; n != head; n = n->next) {
            G165_O_0050A740 *o = n->obj;
            if (o->Get() < t) {
                o->Do(0);
                r = true;
                break;
            }
        }
    }
    return r;
}
#pragma code_seg()
