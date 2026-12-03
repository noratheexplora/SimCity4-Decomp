struct G119_R_005D4950 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G119_S_005D4950 {
    G119_R_005D4950 *p;
    void F();
};
#pragma code_seg(".text$005D4950")
void G119_S_005D4950::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
