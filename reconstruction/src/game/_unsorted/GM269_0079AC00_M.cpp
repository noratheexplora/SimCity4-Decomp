struct G269R_0079AC00 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G269S_0079AC00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Do(); };
struct G269_0079AC00 {
    virtual void v0();
    char pad[0xd8 - 4];
    G269R_0079AC00 *a, *b;
    char pad2[0x124 - 0xe0];
    G269S_0079AC00 sub;
    bool Chk();
    bool BaseShutdown();
    bool Shutdown();
};
#pragma code_seg(".text$0079AC00")
bool G269_0079AC00::Shutdown() {
    if (Chk()) {
        if (a) { G269R_0079AC00 *t = a; a = 0; t->Release(); }
        if (b) { G269R_0079AC00 *t = b; b = 0; t->Release(); }
        sub.Do();
        return BaseShutdown();
    }
    return true;
}
#pragma code_seg()
