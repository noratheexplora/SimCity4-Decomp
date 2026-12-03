struct cIGZUnknown {
    virtual int QueryInterface(unsigned iid, void **out);
    virtual int AddRef();
    virtual int Release();
};
struct cOwned_008306C0 { virtual ~cOwned_008306C0(); };
void __cdecl operator_delete_5E5620_008306C0(void *p);
struct cObj830690_008306C0 {
    virtual int QueryInterface(unsigned iid, void **out);
    int mRefCount;
    cIGZUnknown *m8;
    char p0c[0x18];
    cIGZUnknown *m24;
    char p28[0x88];
    cOwned_008306C0 *mB0;
    int Release();
    __forceinline ~cObj830690_008306C0()
    {
        if (mB0) delete mB0;
        if (m24) m24->Release();
        if (m8) m8->Release();
    }
};
#pragma code_seg(".text$008306C0")
int cObj830690_008306C0::Release()
{
    int n = --mRefCount;
    if (n == 0) {
        this->~cObj830690_008306C0();
        operator_delete_5E5620_008306C0(this);
    }
    return n;
}
#pragma code_seg()
// submitted: wave5-b; model claude-opus-5-5
