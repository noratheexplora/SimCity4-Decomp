//@@block 00769CA0
struct G308_Sec_00769CA0_00769CA0 { virtual void s0_00769CA0(); };
struct G308_A_00769CA0_00769CA0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); int m4, m8; };
struct G308_B_00769CA0_00769CA0 : G308_A_00769CA0_00769CA0, G308_Sec_00769CA0_00769CA0 {
    bool QI(unsigned id, void **out);
    void AddRef();
};
#pragma code_seg(".text$00769CA0")
bool G308_B_00769CA0_00769CA0::QI(unsigned id, void **out)
{
    switch (id)
    {
        case 0x452294aa:
        *out = static_cast<G308_Sec_00769CA0_00769CA0 *>(this);
        break;
        case 0x22e85d8e:
        *out = this;
        break;
        case 1:
        *out = static_cast<G308_A_00769CA0_00769CA0 *>(this);
        break;
        default:
        return false;
    }
    AddRef();
    return true;
}
#pragma code_seg()


