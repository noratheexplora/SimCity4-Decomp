struct G129_X_006BA120 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G129_A_006BA120 {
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
    virtual void S21(G129_X_006BA120* x, int a, int b);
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
    virtual char S33(G129_X_006BA120** o, int a, int b, unsigned id);
};
struct G129_B_006BA120 {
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
    virtual void S50(int a, int b, int c);
};
struct G129_C_006BA120 {
    char pad[0x64];
    G129_B_006BA120* b;
    G129_A_006BA120* a;
    void F(int a1, int a2);
};
#pragma code_seg(".text$006BA120")
void G129_C_006BA120::F(int a1, int a2)
{
    G129_X_006BA120* x = 0;
    if (a->S33(&x, a1, a2, 0x6a11bd2b)) {
        a->S21(x, 1, 3);
        x->Release();
    }
    b->S50(a1, a2, 0);
}
#pragma code_seg()
