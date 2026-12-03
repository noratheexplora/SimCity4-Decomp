struct G66K_O_005E5E60 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G66K_0_005E5E60 {
    virtual void v0(); virtual void Hook();
    G66K_O_005E5E60* p;
    void F(G66K_O_005E5E60* n);
};
#pragma code_seg(".text$005E5E60")
void G66K_0_005E5E60::F(G66K_O_005E5E60* n) {
    if (n != p) {
        Hook();
        G66K_O_005E5E60* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
}
#pragma code_seg()
