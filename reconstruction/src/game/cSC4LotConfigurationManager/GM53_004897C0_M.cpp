struct G53R_004897C0 {
    virtual void v0();
    virtual void v1() ;
    virtual void v2() ;
    virtual void v3() ;
    virtual void Shutdown() ;
    virtual void v5() ;
    virtual void v6() ;
    virtual void v7() ;
    virtual void v8() ;
    virtual void v9() ;
    virtual void v10() ;
    virtual void v11() ;
    virtual void v12() ;
    virtual void v13() ;
    virtual void v14() ;
    virtual void v15() ;
    virtual void v16() ;
    virtual void v17() ;
    virtual void v18() ;
    virtual void v19() ;
    virtual void v20() ;
    virtual void v21() ;
    virtual void v22() ;
    virtual void v23() ;
    virtual void v24() ;
    virtual void v25() ;
    virtual void v26() ;
    virtual void v27() ;
    virtual void Del(int);
    unsigned pad[3];
    unsigned refs;
    unsigned Release();
};
#pragma code_seg(".text$004897C0")
unsigned G53R_004897C0::Release() {
    if (refs > 1) return --refs;
    Shutdown();
    Del(1);
    return 0;
}
#pragma code_seg()
