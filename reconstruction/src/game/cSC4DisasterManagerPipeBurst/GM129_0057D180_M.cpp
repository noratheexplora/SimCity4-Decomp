struct G129_O_0057D180 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G129_I_0057D180 {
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
    virtual char Q(G129_O_0057D180** o, int a, G129_O_0057D180* b, int c);
};
extern G129_I_0057D180* DAT_00b43d0c;
struct G129_P_0057D180 { int M(G129_O_0057D180* o); };
struct G129_C_0057D180 {
    char pad[0x1c];
    int f;
    int F(int a1, G129_O_0057D180* a2);
};
#pragma code_seg(".text$0057D180")
int G129_C_0057D180::F(int a1, G129_O_0057D180* a2)
{
    if (!DAT_00b43d0c->Q(&a2, a1, a2, f)) return 0;
    int r = ((G129_P_0057D180*)((char*)this - 8))->M(a2);
    a2->Release();
    return r;
}
#pragma code_seg()
