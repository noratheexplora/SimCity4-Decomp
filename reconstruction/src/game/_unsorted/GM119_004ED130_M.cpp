struct G119_R_004ED130 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G119_S_004ED130 {
    G119_R_004ED130 *p;
    void F();
};
#pragma code_seg(".text$004ED130")
void G119_S_004ED130::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
