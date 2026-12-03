struct G177_Obj_00603810 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G177_E_00603810 { int a, b, c; };
struct G177_Y_00603810 { char pad[0x4f0]; G177_E_00603810 e[200]; };
struct G177_G_00603810 {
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
    virtual G177_Obj_00603810 *GetObj();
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
    virtual G177_Y_00603810 *GetY();
};
struct G177_S_00603810 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Cb(int a, int b, int c);
    char pad[4]; char done; char p9[3]; G177_Obj_00603810 *obj;
    bool Init();
};
extern G177_G_00603810 *DAT_00b43c94;
#pragma code_seg(".text$00603810")
bool G177_S_00603810::Init()
{
    if (!done) {
        G177_Obj_00603810 *n = DAT_00b43c94->GetObj();
        G177_Obj_00603810 *old = obj;
        if (n != old) {
            if (n) n->AddRef();
            obj = n;
            if (old) old->Release();
        }
        G177_Y_00603810 *y = DAT_00b43c94->GetY();
        for (unsigned i = 0; i < 200; i++) {
            if (!y->e[i].a) break; Cb(y->e[i].a, y->e[i].b, y->e[i].c);
        }
        done = 1;
    }
    return 1;
}
#pragma code_seg()
