struct G153I_0048A5E0 { virtual void d0(); virtual void AddRef(); };
struct G153Srv_0048A5E0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void Sub(void *who, unsigned msg);
};
extern G153I_0048A5E0 *DAT_00b43d68;
extern G153I_0048A5E0 *DAT_00b43d80;
extern G153I_0048A5E0 *DAT_00b43d10;
extern G153Srv_0048A5E0 *DAT_00b43ccc;
struct G153_0048A5E0;
void __cdecl F0048a540_153(G153_0048A5E0 *t);
struct G153_0048A5E0 {
    char pad[4];
    char sub4[8];
    char f0c;
    char pad2[7];
    G153I_0048A5E0 *f14;
    G153I_0048A5E0 *f18;
    G153I_0048A5E0 *f1c;
    bool Init();
};
#pragma code_seg(".text$0048A5E0")
bool G153_0048A5E0::Init()
{
    if (!f0c) {
        f0c = 1;
        F0048a540_153(this);
        if (!f14) { f14 = DAT_00b43d68; f14->AddRef(); }
        if (!f18) { f18 = DAT_00b43d80; f18->AddRef(); }
        if (!f1c) { f1c = DAT_00b43d10; f1c->AddRef(); }
        if (DAT_00b43ccc)
            DAT_00b43ccc->Sub(sub4, 0x26d31ec1);
    }
    return true;
}
#pragma code_seg()
