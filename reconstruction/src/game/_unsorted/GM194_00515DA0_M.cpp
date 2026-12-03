struct G194X_00515DA0 { int f0; int f4; };
struct G194R_00515DA0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual G194X_00515DA0 *Se0();
};
struct G194Q_00515DA0 {
    virtual bool QI(unsigned id, G194R_00515DA0 **out);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual bool S58(int a);
};
struct G194F_00515DA0 {
    char pad[0x6c]; int *b6c; int *e70; char pad2[0x78-0x74]; int *b78; int *e7c;
};
struct G194_00515DA0 {
    char pad[0xc]; G194Q_00515DA0 *cur; G194F_00515DA0 *f;
    bool M(G194Q_00515DA0 *q);
};
#pragma code_seg(".text$00515DA0")
bool G194_00515DA0::M(G194Q_00515DA0 *q)
{
    bool r = false;
    G194F_00515DA0 *g = f;
    if (cur == q) return false;
    for (int *it = g->b78; it != g->e7c; ++it) {
        {
            int a = *it;
            if (q->S58(a)) {
                r = true;
                if (g->b6c != g->e70) {
                    G194R_00515DA0 *ref = 0;
                    if (q->QI(0xa9b40f05, &ref)) {
                        G194X_00515DA0 *x = ref->Se0();
                        if (x) {
                            int *p = g->b6c;
                            int *e = g->e70;
                            if (p != e) {
                                do {
                                    if (x->f4 == *p) { r = false; break; }
                                    ++p;
                                } while (p != e);
                            }
                        }
                    }
                    if (ref) ref->Release();
                }
                break;
            }
        }
    }
    return r;
}
#pragma code_seg()
