typedef unsigned int uint32_t;

struct G119_R_00411870_00424E70 { virtual void v0_00424E70(); virtual void v1_00424E70(); virtual void Release_00424E70(); };
struct G119_S_00411870_00424E70 {
    G119_R_00411870_00424E70 *p_00424E70;
    void F_00424E70();
};
#pragma code_seg(".text$00424E70")
void G119_S_00411870_00424E70::F_00424E70()
{
    if (p_00424E70) {
        try { p_00424E70->Release_00424E70(); } catch (...) {}
    }
}
#pragma code_seg()
