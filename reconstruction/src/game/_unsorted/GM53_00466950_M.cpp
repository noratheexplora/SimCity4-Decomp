struct G53R_00466950 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Shutdown();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    virtual void Del(int);
    unsigned pad[2];
    unsigned refs;
    unsigned Release();
};
#pragma code_seg(".text$00466950")
unsigned G53R_00466950::Release() {
    if (refs > 1) return --refs;
    Shutdown();
    Del(1);
    return 0;
}
#pragma code_seg()
