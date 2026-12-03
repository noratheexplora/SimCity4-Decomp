typedef unsigned int uint32_t;

struct G119_R_00456A60_006627C0 { virtual void v0_006627C0(); virtual void v1_006627C0(); virtual void Release_006627C0(); };
struct G119_S_00456A60_006627C0 {
    G119_R_00456A60_006627C0 *p_006627C0;
    void F_006627C0();
};
#pragma code_seg(".text$006627C0")
void G119_S_00456A60_006627C0::F_006627C0()
{
    if (p_006627C0) {
        try { p_006627C0->Release_006627C0(); } catch (...) {}
    }
}
#pragma code_seg()
