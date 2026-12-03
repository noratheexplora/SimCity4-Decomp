struct G102Q_K_005D7C00 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Cmp(G102Q_K_005D7C00* o, int f);
    char pad[0x14 - 4];
    unsigned id;
};
struct G102Q_005D7C00 { bool Less(G102Q_K_005D7C00* a, G102Q_K_005D7C00* b); };
#pragma code_seg(".text$005D7C00")
bool G102Q_005D7C00::Less(G102Q_K_005D7C00* a, G102Q_K_005D7C00* b) {
    int c = a->Cmp(b, 1);
    if (c < 0) return true;
    if (c > 0) return false;
    bool r = a->id < b->id;
    return r;
}
#pragma code_seg()
