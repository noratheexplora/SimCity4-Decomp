//@@block 007A7930
struct G108C_007A7930_007A7930 {
    virtual void v0_007A7930(); virtual void AddRef();
    bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$007A7930")
bool G108C_007A7930_007A7930::QueryInterface(unsigned id, void **ppv)
{
    switch (id) {
    case 0x46a80026:
        *ppv = this;
        break;
    case 1:
        *ppv = this;
        break;
    default:
        return false;
    }
    AddRef();
    return true;
}
#pragma code_seg()



