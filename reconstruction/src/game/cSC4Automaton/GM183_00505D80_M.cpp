struct G183_P_00505D80 { virtual void v0(); virtual void AddRef(); };
struct G183_B1_00505D80 { int x; };
struct G183_B2_00505D80 { int x; };
struct G183_Pad_00505D80 { char p[0x2c]; };
struct G183_B3_00505D80 { char p[0x30]; };
struct G183_C_00505D80 : G183_P_00505D80, G183_B1_00505D80, G183_B2_00505D80, G183_Pad_00505D80, G183_B3_00505D80 {
    bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$00505D80")
bool G183_C_00505D80::QueryInterface(unsigned id, void **ppv)
{
    switch (id) {
    case 0x26bb767e:
        *ppv = (G183_B1_00505D80 *)this;
        AddRef();
        return true;
    case 0x452294aa:
        *ppv = (G183_B3_00505D80 *)this;
        AddRef();
        return true;
    case 0xe4fda3d4:
        *ppv = (G183_B2_00505D80 *)this;
        AddRef();
        return true;
    case 1:
    case 0xa9b40f05:
        *ppv = this;
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
