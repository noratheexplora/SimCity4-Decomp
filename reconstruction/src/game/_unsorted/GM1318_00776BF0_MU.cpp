//@@block 00776BF0
struct G108C_00776BF0_00776BF0 {
    virtual void v0_00776BF0(); virtual unsigned AddRef();
    bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$00776BF0")
bool G108C_00776BF0_00776BF0::QueryInterface(unsigned id, void **ppv)
{
    switch (id) {
    case 0x452294aa:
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



