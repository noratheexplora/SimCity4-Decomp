struct G118_R_004E8440 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G118_S_004E8440 {
    G118_R_004E8440 *p;
    void F();
};
#pragma code_seg(".text$004E8440")
void G118_S_004E8440::F()
{
    if (p) {
        try { p->Release(); } catch (...) {}
    }
}
#pragma code_seg()
