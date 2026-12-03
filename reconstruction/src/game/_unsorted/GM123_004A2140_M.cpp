struct G123_Ref_004A2140 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G123_Src_004A2140 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual bool Get(G123_Ref_004A2140 **out, int a, G123_Ref_004A2140 *b, unsigned iid);
};
struct G123_Mgr_004A2140 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual bool Use(int a, G123_Ref_004A2140 *b);
    char pad[0x10];
    G123_Src_004A2140 *src;
    bool GetBuildingProps(int a1, int a2, G123_Ref_004A2140 *a3);
};
#pragma code_seg(".text$004A2140")
bool G123_Mgr_004A2140::GetBuildingProps(int a1, int a2, G123_Ref_004A2140 *a3)
{
    bool r = false;
    if (src) {
        if (src->Get(&a3, a2, a3, 0x278128a0)) {
            r = Use(a1, a3);
            a3->Release();
        }
    }
    return r;
}
#pragma code_seg()
