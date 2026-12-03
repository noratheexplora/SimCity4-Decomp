struct G127_G_004F9C10 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual bool v3c();
};
struct G127_Sub_004F9C10 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
};
extern G127_G_004F9C10 *DAT_00b43d5c;
struct G127_T_004F9C10 {
    char pad[0xc];
    G127_Sub_004F9C10 *sub;
    char pad2[0x2c - 0x10];
    unsigned flags;
    bool Test(int bit) { return ((flags >> bit) & 1) != 0; }
    char pad3[0x3c - 0x30];
    int cnt;
    char pad4[0x50 - 0x40];
    int p50;
    void Start_004f8130(int a);
    void Stop_004f9750();
    void F();
};
#pragma code_seg(".text$004F9C10")
void G127_T_004F9C10::F()
{
    if (!Test(4) && Test(5)) {
        if (DAT_00b43d5c) {
            if (DAT_00b43d5c->v3c()) {
                unsigned *fp = &flags; *fp |= 0x10;
                if (++cnt == 1 && p50 == 0) {
                    Start_004f8130(0);
                    sub->v20();
                }
                return;
            }
        }
    }
    G127_G_004F9C10 *g = DAT_00b43d5c;
    if (Test(4)) {
        if (!Test(5) || g == 0 || !g->v3c()) {
            flags &= ~0x10u;
            Stop_004f9750();
        }
    }
}
#pragma code_seg()
