typedef unsigned int uint32_t;

struct G119_R_00456A60_00804220 { virtual void v0_00804220(); virtual void v1_00804220(); virtual void Release_00804220(); };
struct G119_S_00456A60_00804220 {
    G119_R_00456A60_00804220 *p_00804220;
    void F_00804220();
};
#pragma code_seg(".text$00804220")
void G119_S_00456A60_00804220::F_00804220()
{
    if (p_00804220) {
        try { p_00804220->Release_00804220(); } catch (...) {}
    }
}
#pragma code_seg()
