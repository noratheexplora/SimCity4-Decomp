//@@block 007B23A0
struct G108C_007B23A0_007B23A0 {
    virtual void v0_007B23A0(); virtual void AddRef();
    bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$007B23A0")
bool G108C_007B23A0_007B23A0::QueryInterface(unsigned id, void **ppv)
{
    switch (id) {
    case 0x22e85d8e:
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



