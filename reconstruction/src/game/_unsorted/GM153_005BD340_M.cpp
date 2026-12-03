struct G153S_005BD340 {
    virtual void a0();
    virtual void a4();
    virtual void a8();
    virtual void ac();
    virtual void a10();
    virtual void a14();
    virtual void a18();
    virtual void a1c();
    virtual void a20();
    virtual void a24();
    virtual void a28();
    virtual void a2c();
    virtual void S30();
    virtual void S34();
};
struct G153T_005BD340 {
    virtual void b0();
    virtual void b4();
    virtual void b8();
    virtual void bc();
    virtual void b10();
    virtual void b14();
    virtual void b18();
    virtual void b1c();
    virtual void b20();
    virtual void b24();
    virtual void b28();
    virtual void b2c();
    virtual void b30();
    virtual void b34();
    virtual void b38();
    virtual void b3c();
    virtual void b40();
    virtual void b44();
    virtual void b48();
    virtual void b4c();
    virtual void b50();
    virtual void b54();
    virtual void b58();
    virtual void b5c();
    virtual void b60();
    virtual void b64();
    virtual void S68(int a);
};
struct G153Cfg_005BD340 { char pad[0xc]; unsigned flags; bool G4() const { return ((flags >> 4) & 1) != 0; } bool G5() const { return ((flags >> 5) & 1) != 0; } bool G6() const { return ((flags >> 6) & 1) != 0; } };
extern G153S_005BD340 *DAT_00b43d5c;
extern G153T_005BD340 *DAT_00b43dbc;
struct G153_005BD340 {
    char pad[0xc];
    G153Cfg_005BD340 *cfg;
    char pad2[0x25 - 0x10];
    char f25;
    char pad3[0x40 - 0x26];
    char f40;
    void F005bcdd0();
    void Stop(int u);
};
#pragma code_seg(".text$005BD340")
void G153_005BD340::Stop(int u)
{
    G153S_005BD340 *s = DAT_00b43d5c;
    if (f25 && s) {
        f25 = 0;
        if (cfg->G4())
            s->S30();
        if (cfg->G5())
            s->S34();
        if (cfg->G6())
            DAT_00b43dbc->S68(0);
        if (f40)
            F005bcdd0();
    }
}
#pragma code_seg()
