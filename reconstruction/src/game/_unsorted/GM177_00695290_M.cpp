typedef unsigned int u32;
struct G177_Q_00695290 {
    virtual void v0();
    virtual void AddRef();
    bool QueryInterface(u32 id, void **ppv);
};
#pragma code_seg(".text$00695290")
bool G177_Q_00695290::QueryInterface(u32 id, void **ppv)
{
    switch (id) {
    case 0x452294aa:
        *ppv = this ? (char *)this + 8 : 0;
        AddRef();
        return true;
    case 0x1:
    case 0x7813eae:
        *ppv = this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *ppv = this ? (char *)this + 0xc : 0;
        AddRef();
        return true;
    case 0xe98b2f57:
        *ppv = this ? (char *)this + 4 : 0;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
