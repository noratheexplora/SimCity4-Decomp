struct G143Sec_00797BC0 { virtual void s0(); };
struct G143Pri_00797BC0 {
    virtual void p0(); virtual void AddRef();
    bool QI_0099B774(unsigned id, void **ppv);
    char pad[0xe0 - 4];
};
struct G143_00797BC0 : G143Pri_00797BC0, G143Sec_00797BC0 {
    bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$00797BC0")
bool G143_00797BC0::QueryInterface(unsigned id, void **ppv)
{
    switch (id)
    {
        case 1:
        case 0x4a5d1208:
        *ppv = static_cast<G143Sec_00797BC0 *>(this);
        break;
        case 0x22ba0121:
        break;
        *ppv = this;
        default:
        return QI_0099B774(id, ppv);
    }
    AddRef();
    return true;
}
#pragma code_seg()

