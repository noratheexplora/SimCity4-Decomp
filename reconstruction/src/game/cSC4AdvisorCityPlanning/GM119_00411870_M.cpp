struct G119_R_00411870 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G119_S_00411870 {
    G119_R_00411870 *p;
    void F();
};
#pragma code_seg(".text$00411870")
void G119_S_00411870::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
