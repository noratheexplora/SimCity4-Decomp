//@@block 0073CD50
struct G126B2_0073CD50 { virtual void b2_0073CD50(); };
struct G126B3_0073CD50 { virtual void b3_0073CD50(); };
struct G126_0073CD50 { virtual void s0_0073CD50(); virtual void AddRef_0073CD50(); };
struct G126C_0073CD50 : G126_0073CD50, G126B2_0073CD50, G126B3_0073CD50 { bool QI_0073CD50(unsigned id, void **out); };
#pragma code_seg(".text$0073CD50")
bool G126C_0073CD50::QI_0073CD50(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = (G126B3_0073CD50*)this;
        AddRef_0073CD50();
        return true;
    case 1:
    case 0xab8da759:
        *out = this;
        AddRef_0073CD50();
        return true;
    case 0xffffffff:
        return false;
    }
    return false;
}
#pragma code_seg()





