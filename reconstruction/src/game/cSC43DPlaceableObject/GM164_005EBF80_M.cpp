struct G164Sv_005EBF80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void SetVis(unsigned id, bool v); };
struct G164V_005EBF80 { unsigned *b; unsigned *e;
    bool empty() const { return b == e; }
    unsigned size() const { return e - b; }
    unsigned &operator[](unsigned i) { return b[i]; } };
struct G164O_005EBF80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual bool IsOn();
    char pad[0xc]; G164V_005EBF80 ids; int padx; G164Sv_005EBF80 *sv; char pad2[0x0c]; unsigned char flags;
    void DoOverlay();
};
#pragma code_seg(".text$005EBF80")
void G164O_005EBF80::DoOverlay()
{
    bool vis;
    if (IsOn() && (flags & 1)) vis = true; else vis = false;
    if (!ids.empty()) {
        for (unsigned i = 0; i < ids.size(); i++)
            sv->SetVis(ids[i], vis);
    }
}
#pragma code_seg()
