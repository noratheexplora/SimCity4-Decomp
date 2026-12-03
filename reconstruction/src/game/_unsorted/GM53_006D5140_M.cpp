struct G53R_006D5140 {
    virtual void v0();
    virtual void v1() ;
    virtual void v2() ;
    virtual void v3() ;
    virtual void Shutdown() ;
    virtual void Del(int);
    unsigned pad[3];
    int refs;
    int Release();
};
#pragma code_seg(".text$006D5140")
int G53R_006D5140::Release() {
    if (refs > 1) return --refs;
    Shutdown();
    Del(1);
    return 0;
}
#pragma code_seg()
