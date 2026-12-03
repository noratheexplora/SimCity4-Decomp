typedef unsigned int uint32_t;

struct G119_R_00411870_00430310 { virtual void v0_00430310(); virtual void v1_00430310(); virtual void Release_00430310(); };
struct G119_S_00411870_00430310 {
    G119_R_00411870_00430310 *p_00430310;
    void F_00430310();
};
#pragma code_seg(".text$00430310")
void G119_S_00411870_00430310::F_00430310()
{
    if (p_00430310) {
        try { p_00430310->Release_00430310(); } catch (...) {}
    }
}
#pragma code_seg()
