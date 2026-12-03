struct G118_R_00610830 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G118_S_00610830 {
    G118_R_00610830 *p;
    void F();
};
#pragma code_seg(".text$00610830")
void G118_S_00610830::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
