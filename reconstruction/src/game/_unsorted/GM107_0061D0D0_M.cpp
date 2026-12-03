struct G107R_0061D0D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G107S_0061D0D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool Chk(); };
struct G107_0061D0D0 {
    virtual void v0();
    G107S_0061D0D0 sub;
    char pad[0x1c4 - 8];
    G107R_0061D0D0 *a, *b;
    bool BaseShutdown();
    bool Shutdown();
};
#pragma code_seg(".text$0061D0D0")
bool G107_0061D0D0::Shutdown() {
    if (sub.Chk()) {
        if (a) { G107R_0061D0D0 *t = a; a = 0; t->Release(); }
        if (b) { G107R_0061D0D0 *t = b; b = 0; t->Release(); }
        return BaseShutdown();
    }
    return true;
}
#pragma code_seg()
