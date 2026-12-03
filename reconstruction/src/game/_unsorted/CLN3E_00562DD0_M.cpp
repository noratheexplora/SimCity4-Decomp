typedef unsigned int uint32_t;

struct G119_R_00456A60_00562DD0 { virtual void v0_00562DD0(); virtual void v1_00562DD0(); virtual void Release_00562DD0(); };
struct G119_S_00456A60_00562DD0 {
    G119_R_00456A60_00562DD0 *p_00562DD0;
    void F_00562DD0();
};
#pragma code_seg(".text$00562DD0")
void G119_S_00456A60_00562DD0::F_00562DD0()
{
    if (p_00562DD0) {
        try { p_00562DD0->Release_00562DD0(); } catch (...) {}
    }
}
#pragma code_seg()
