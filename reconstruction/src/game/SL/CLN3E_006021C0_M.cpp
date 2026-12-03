typedef unsigned int uint32_t;

struct G119_R_00456A60_006021C0 { virtual void v0_006021C0(); virtual void v1_006021C0(); virtual void Release_006021C0(); };
struct G119_S_00456A60_006021C0 {
    G119_R_00456A60_006021C0 *p_006021C0;
    void F_006021C0();
};
#pragma code_seg(".text$006021C0")
void G119_S_00456A60_006021C0::F_006021C0()
{
    if (p_006021C0) {
        try { p_006021C0->Release_006021C0(); } catch (...) {}
    }
}
#pragma code_seg()
