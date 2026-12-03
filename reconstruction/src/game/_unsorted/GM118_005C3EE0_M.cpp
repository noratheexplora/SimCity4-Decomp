struct G118_R_005C3EE0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G118_S_005C3EE0 {
    G118_R_005C3EE0 *p;
    void F();
};
#pragma code_seg(".text$005C3EE0")
void G118_S_005C3EE0::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
