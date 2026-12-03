struct G150Z_004B7E00 {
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
    virtual void Fn16(void* p);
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
    virtual void* Fn34(unsigned id);
};
struct G150Y_004B7E00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual G150Z_004B7E00* Get();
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
    virtual void Fn34b();
};
struct G150R_004B7E00 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G150T_004B7E00 {
    char pad0[4]; bool f4; char pad5[0x17]; G150Y_004B7E00* f1c; char pad20[0x19]; bool f39; char pad3a[2]; G150R_004B7E00* f3c;
    void A(); void B();
    bool Shutdown();
};
#pragma code_seg(".text$004B7E00")
bool G150T_004B7E00::Shutdown()
{
    if (f4) {
        void* p = f1c->Get()->Fn34(0x48e945b4);
        if (!f39) A();
        f1c->Fn34b();
        if (p) f1c->Get()->Fn16(p);
        if (f3c) { f3c->Release(); f3c = 0; }
        B();
    }
    return true;
}
#pragma code_seg()
