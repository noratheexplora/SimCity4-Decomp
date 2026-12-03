struct G150L_005FB630 {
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
    virtual void Pop(int n);
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool Chk(int i);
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
    virtual bool GetB(int i);
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void A(int a);
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void B(int a);
};
#pragma code_seg(".text$005FB630")
bool __cdecl G150F_005FB630(G150L_005FB630* L, int a, bool* out, int b)
{
    bool r = false;
    L->A(a);
    L->B(b);
    if (L->Chk(-1)) {
        *out = L->GetB(-1);
        r = true;
    } else {
        *out = 0;
    }
    L->Pop(1);
    return r;
}
#pragma code_seg()
