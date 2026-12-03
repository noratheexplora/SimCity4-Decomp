struct G119_R_007B24B0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G119_S_007B24B0 {
    G119_R_007B24B0 *p;
    void F();
};
#pragma code_seg(".text$007B24B0")
void G119_S_007B24B0::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
