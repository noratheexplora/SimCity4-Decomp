struct G118_R_004495C0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G118_S_004495C0 {
    G118_R_004495C0 *p;
    void F();
};
#pragma code_seg(".text$004495C0")
void G118_S_004495C0::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
