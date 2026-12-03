//@@block 00776BF0
struct G1283Q_00776BF0 {
    virtual bool QueryInterface(unsigned id, void **ppv);
    virtual unsigned int AddRef();
};
#pragma code_seg(".text$00776BF0")
bool G1283Q_00776BF0::QueryInterface(unsigned id, void **ppv)
{
    switch (id)
    {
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
    return false;
}
#pragma code_seg()
