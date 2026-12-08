//@@block 005D2740
#include <vector>
void *FUN_005e55e0(unsigned);
struct U_5D2 {
    U_5D2();
    virtual bool QueryInterface(unsigned riid, void **pp);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual ~U_5D2();
    unsigned rc;
};
struct B_5D2 {
    B_5D2() {}
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual bool Test(void *db, unsigned key);
};
struct T_5D2 : U_5D2, B_5D2 {
    bool f;
    std::vector<int> v;
    T_5D2() : f(true) {}
    virtual bool QueryInterface(unsigned riid, void **pp);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual bool Test(void *db, unsigned key);
};
struct Seg_5D2 { bool DoTestForRecord(unsigned key, void **out); };
#pragma code_seg(".text$005D2740")
bool Seg_5D2::DoTestForRecord(unsigned key, void **out)
{
    *out = 0;
    void *m = FUN_005e55e0(sizeof(T_5D2));
    T_5D2 *p = m ? new (m) T_5D2 : 0;
    if (p)
        p->AddRef();
    if (p->Test(this, key)) {
        bool r = p->QueryInterface(0x4999a8f5, out);
        p->Release();
        return r;
    }
    p->Release();
    return false;
}
#pragma code_seg()









