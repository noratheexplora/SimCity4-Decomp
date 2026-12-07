struct IA { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void v3(); virtual void v4(); virtual void v5_00593D00(); virtual void v6_00593D00(); virtual void v7_00593D00(); virtual void v8_00593D00(); virtual void v9_00593D00(); virtual void v10_00593D00(); virtual void v11_00593D00(); virtual void v12_00593D00(); virtual void v13_00593D00(); virtual bool IsOn(); };
struct IB_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void Begin(); virtual void End(); };
struct IC_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void Notify(); };
struct Pair { float a; float b; };
struct ID { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void v3(); virtual void v4(); virtual void v5_00593D00(); virtual void v6_00593D00(); virtual void v7_00593D00(); virtual void v8_00593D00(); virtual void v9_00593D00(); virtual void v10_00593D00(); virtual void v11_00593D00(); virtual void v12_00593D00(); virtual void v13_00593D00(); virtual void v14_00593D00(); virtual void v15_00593D00(); virtual void v16_00593D00(); virtual void v17_00593D00(); virtual void v18_00593D00(); virtual void v19_00593D00(); virtual void v20_00593D00(); virtual void v21_00593D00(); virtual float GetTime(Pair* p); };
struct IF_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void v3(); virtual void v4(); virtual void v5_00593D00(); virtual void v6_00593D00(); virtual void v7_00593D00(); virtual int Find(int id); };
struct IE_00593D00 { virtual void v0_00593D00(); virtual void v1_00593D00(); virtual void v2_00593D00(); virtual void v3(); virtual void v4(); virtual void v5_00593D00(); virtual void v6_00593D00(); virtual void v7_00593D00(); virtual void v8_00593D00(); virtual void v9_00593D00(); virtual void v10_00593D00(); virtual void v11_00593D00(); virtual void v12_00593D00(); virtual void v13_00593D00(); virtual void v14_00593D00(); virtual void v15_00593D00(); virtual void v16_00593D00(); virtual void v17_00593D00(); virtual IF_00593D00* Get(int); };
struct CDate_00593D00 { int x, y; CDate_00593D00(); int GetMonth(); int GetDay(); };
IE_00593D00* GetThing_00593D00();
struct cView_00593D00 {
    char p0[0x94];
    IB_00593D00 b94;
    char p98[0xb88 - 0x98];
    ID* mB88;
    char mB8C;
    char pB8D[0xc78 - 0xb8d];
    IA* mC78;
    IC_00593D00* mC7C;
    char pC80[0xca8 - 0xc80];
    float mCA8;
    int mCAC;
    float mCB0;
    char pCB4[0xdbc - 0xcb4];
    int mDBC;
    int mDC0;
    void F58e4e0_00593D00();
    void F593b90_00593D00();
    void F58dd30_00593D00();
    void Update();
};
#pragma code_seg(".text$00593D00")
void cView_00593D00::Update()
{
    if (mC78 && mC78->IsOn()) {
        b94.Begin();
        F58e4e0_00593D00();
        b94.End();
        mB8C = 1;
        F593b90_00593D00();
        mB8C = 0;
        mC7C->Notify();
    }
    if (mB88) {
        Pair t;
        t.a = 0;
        t.b = 0;
        mB88->GetTime(&t);
        mCA8 = t.a;
        mCAC = 0;
        mCB0 = t.b;
        CDate_00593D00 d;
        if (d.GetMonth() == 12 && d.GetDay() == 25) {
            IE_00593D00* e = GetThing_00593D00();
            if (e) {
                IF_00593D00* f = e->Get(0);
                if (mDBC == -1)
                    mDBC = f->Find(0x7f94207);
                mDC0 = 0;
                F58dd30_00593D00();
            }
        }
    }
}
#pragma code_seg()

// submitted: pilot1-a; model claude-opus-5-5
