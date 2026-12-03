struct G150A_00525070 {
    virtual void v0();
    virtual void AddRef();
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
    virtual void Fn30(int a, int b);
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void Fn39(void* p);
    virtual void Fn40(void* p);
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
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void Fn68();
};
struct G150T_00525070 {
    char pad0[4]; char f4[0xa48]; G150A_00525070* fa4c;
    void Set(G150A_00525070* a);
};
#pragma code_seg(".text$00525070")
void G150T_00525070::Set(G150A_00525070* a)
{
    if (a != fa4c) {
        if (fa4c) fa4c->Fn40(f4);
        G150A_00525070* old = fa4c;
        if (a != old) {
            if (a) a->AddRef();
            fa4c = a;
            if (old) old->Release();
        }
        if (fa4c) {
            fa4c->Fn30(0x4000, 1);
            fa4c->Fn39(f4);
            fa4c->Fn68();
        }
    }
}
#pragma code_seg()
