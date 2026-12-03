//@@block 004DE4E0
struct Lock4DE_004DE4E0 { virtual void v0_004DE4E0(); virtual void Lock(); virtual void Unlock(); };
struct Obj4DE_004DE4E0 {
    virtual void v0_004DE4E0(); virtual void v1_004DE4E0(); virtual void v2_004DE4E0(); virtual void v3(); virtual void Finalize_004DE4E0();
    virtual void v5_004DE4E0(); virtual void v6_004DE4E0(); virtual void v7_004DE4E0(); virtual void v8_004DE4E0(); virtual void v9_004DE4E0();
    virtual void v10_004DE4E0(); virtual void v11_004DE4E0(); virtual void v12_004DE4E0(); virtual void v13_004DE4E0(); virtual void v14_004DE4E0();
    virtual void Destroy(int);
    int m4;
    unsigned mRef;
    Lock4DE_004DE4E0 mLock;
    unsigned Release();
};
#pragma code_seg(".text$004DE4E0")
unsigned Obj4DE_004DE4E0::Release()
{
    mLock.Lock();
    if (mRef > 1) {
        unsigned r = --mRef;
        mLock.Unlock();
        return r;
    }
    mLock.Unlock();
    Finalize_004DE4E0();
    Destroy(1);
    return 0;
}
#pragma code_seg()
