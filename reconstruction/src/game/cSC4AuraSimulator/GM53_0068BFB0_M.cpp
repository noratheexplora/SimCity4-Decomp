struct G53R_0068BFB0 {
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
    virtual void Del(int);
    unsigned pad[3];
    int refs;
    int Release();
};
#pragma code_seg(".text$0068BFB0")
int G53R_0068BFB0::Release() {
    if (refs > 1) return --refs;
    Shutdown();
    Del(1);
    return 0;
}
#pragma code_seg()
