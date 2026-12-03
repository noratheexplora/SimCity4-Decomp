struct G53R_006AE4A0 {
    virtual void v0();
    virtual void v1() ;
    virtual void v2() ;
    virtual void v3() ;
    virtual void Shutdown() ;
    virtual void v5() ;
    virtual void v6() ;
    virtual void v7() ;
    virtual void v8() ;
    virtual void Del(int);
    unsigned pad[3];
    int refs;
    int Release();
};
#pragma code_seg(".text$006AE4A0")
int G53R_006AE4A0::Release() {
    if (refs > 1) return --refs;
    Shutdown();
    Del(1);
    return 0;
}
#pragma code_seg()
