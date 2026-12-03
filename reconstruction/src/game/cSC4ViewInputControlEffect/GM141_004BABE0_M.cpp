struct G141I_004BABE0 {
    virtual int Q0();
    virtual int AddRef();
    virtual int Release();
};
extern G141I_004BABE0* DAT_00b43d1c;
struct G141R_004BABE0 {
    G141I_004BABE0* p;
    void Set(G141I_004BABE0* n) {
        if (n != p) {
            G141I_004BABE0* old = p;
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct G141C_004BABE0 {
    char pad0[4];
    bool inited;
    char pad1[0x29 - 5];
    char flag29;
    char pad2[0x70 - 0x2a];
    G141R_004BABE0 mgr;
    bool Init();
    void Base();
};
#pragma code_seg(".text$004BABE0")
bool G141C_004BABE0::Init() {
    if (!inited) {
        Base();
        mgr.Set(DAT_00b43d1c);
        flag29 = 0;
    }
    return true;
}
#pragma code_seg()
