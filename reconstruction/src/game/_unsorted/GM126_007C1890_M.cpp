struct G126B2_007C1890 { virtual void b2_007C1890(); };
struct G126B3_007C1890 { virtual void b3_007C1890(); };
struct G126_007C1890 { virtual void s0_007C1890(); virtual void AddRef_007C1890(); };
struct G126C_007C1890 : G126_007C1890, G126B2_007C1890, G126B3_007C1890 { bool QI_007C1890(unsigned id, void **out); };
#pragma code_seg(".text$007C1890")
bool G126C_007C1890::QI_007C1890(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x681bd529:
    case 0xe9c622d8:
        *out = this;
        AddRef_007C1890();
        return true;
    case 0x452294aa:
        *out = (G126B2_007C1890*)this;
        AddRef_007C1890();
        return true;
    case 0xe4fda3d4:
        *out = (G126B3_007C1890*)this;
        AddRef_007C1890();
        return true;
    default:
        return false;
    }
    AddRef_007C1890();
    return true;
}
#pragma code_seg()
