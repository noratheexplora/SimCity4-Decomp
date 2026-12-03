struct G136B_00702040 {
    virtual void v0();
    bool QI_0091DD67(unsigned id, void** out);
};
struct G136C_00702040 {
    virtual void v0();
    virtual void AddRef();
    int pad;
    G136B_00702040 b;
    bool QI(unsigned id, void** out);
};
#pragma code_seg(".text$00702040")
bool G136C_00702040::QI(unsigned id, void** out)
{
    void* p;
    switch (id) {
    case 0xe4fda3d4:
        p = this ? (char*)this + 4 : 0;
        break;
    case 0x8695664e:
        *out = this;
        AddRef();
        return true;
    default:
        return b.QI_0091DD67(id, out);
    }
    *out = p;
    AddRef();
    return true;
}
#pragma code_seg()
