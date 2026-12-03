struct G129_I_004C7CE0 {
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
    virtual void Q(int a, int* o1, int* o2);
};
extern G129_I_004C7CE0* DAT_00b43da4;
bool __cdecl G129_Callee_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C7CE0")
bool G129_F_004C7CE0(int a1, int a2, bool a3, int a4)
{
    int o1, o2;
    DAT_00b43da4->Q(a4, &o1, &o2);
    if (a3) return G129_Callee_004C6BF0(a1, a2, o1);
    return true;
}
#pragma code_seg()
