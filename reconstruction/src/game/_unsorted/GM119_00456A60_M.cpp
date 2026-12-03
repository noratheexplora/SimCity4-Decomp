struct G119_R_00456A60 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G119_S_00456A60 {
    G119_R_00456A60 *p;
    void F();
};
#pragma code_seg(".text$00456A60")
void G119_S_00456A60::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
