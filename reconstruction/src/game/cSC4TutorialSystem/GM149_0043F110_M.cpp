struct G149Obj_0043F110 { void Fn_004b5d80(int a, int b); };
struct G149Mgr_0043F110 {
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
    virtual G149Obj_0043F110* GetObj();
};
struct G149Ui_0043F110 {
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void B();
    virtual void A();
};
struct G149Ref_0043F110 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    void Stop_00442c80();
};
extern G149Mgr_0043F110* DAT_00b43c94;
extern G149Ui_0043F110* DAT_00b43dc4;
struct G149Tut_0043F110 {
    char pad0[0x1f];
    char f1f;
    char pad1[0x24 - 0x20];
    int f24;
    char pad2[0x2c - 0x28];
    char f2c;
    char pad3[0x40 - 0x2d];
    G149Ref_0043F110* p40;
    void endTutorial(bool v);
};
#pragma code_seg(".text$0043F110")
void G149Tut_0043F110::endTutorial(bool v)
{
    if (p40) {
        p40->Stop_00442c80();
        p40->Release();
        G149Ref_0043F110* t = p40;
        if (t) { p40 = 0; t->Release(); }
    }
    if (v) {
        G149Obj_0043F110* o = DAT_00b43c94->GetObj();
        o->Fn_004b5d80(f24, 0);
    }
    G149Ui_0043F110* ui = DAT_00b43dc4;
    if (ui) { ui->A(); ui->B(); }
    f1f = 0;
    f2c = !v;
}
#pragma code_seg()
