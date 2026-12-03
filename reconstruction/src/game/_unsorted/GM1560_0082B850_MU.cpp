//@@block 0082B850
struct G108C_0082B850_0082B850_0082B850 {
    virtual void v0_0082B850_0082B850(); virtual unsigned AddRef();
    bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$0082B850")
bool G108C_0082B850_0082B850_0082B850::QueryInterface(unsigned id, void **ppv)
{
    switch (id) {
    case 0x6B2EA76C:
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




