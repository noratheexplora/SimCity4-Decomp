struct G173_N_004AA200 { G173_N_004AA200 *next, *prev; int val; };
extern const double DAT_00a80990;
struct G173_004AA200 {
    virtual void v0();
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
    virtual void A(int i, double d);
    virtual void v56();
    virtual void B(int i, double d);
    char pad[0x18c - 4];
    G173_N_004AA200 *l1, *l2;
    void Fn004aa0e0(int v);
    bool Do();
};
#pragma code_seg(".text$004AA200")
bool G173_004AA200::Do()
{
    B(1, DAT_00a80990);
    A(1, DAT_00a80990);
    B(2, DAT_00a80990);
    A(2, DAT_00a80990);
    B(3, DAT_00a80990);
    A(3, DAT_00a80990);
    for (G173_N_004AA200 *p = l1->next; p != l1; p = p->next)
        Fn004aa0e0(p->val);
    for (G173_N_004AA200 *p = l2->next; p != l2; p = p->next)
        Fn004aa0e0(p->val);
    return true;
}
#pragma code_seg()
