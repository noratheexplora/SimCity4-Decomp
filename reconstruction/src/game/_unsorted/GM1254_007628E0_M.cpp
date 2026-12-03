//@@block 007628E0
struct gm1254_U762 { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1254_RP762 {
    gm1254_U762 *p;
    gm1254_RP762() : p(0) {}
    ~gm1254_RP762() { if (p) p->Release(); }
    void Reset() { gm1254_U762 *t = p; if (t) { p = 0; t->Release(); } }
};
struct gm1254_I0_762 { virtual void x0(); };
struct gm1254_W762 {
    virtual void w0();
    char pad4[0xc8 - 4]; unsigned flags; char padcc[0xd8 - 0xcc];
    gm1254_W762();
    ~gm1254_W762();
    bool IsInitialized();
    virtual bool Shutdown();
};
struct gm1254_C762 : gm1254_I0_762, gm1254_W762 {
    gm1254_RP762 hdc, he0;
    int ie4, ie8, iec, if0;
    float ff4;
    int if8, ifc;
    int i100;
    int i104;
    gm1254_C762();
    ~gm1254_C762();
    void x0();
    void w0();
    virtual bool Shutdown() { hdc.Reset(); he0.Reset(); return gm1254_W762::Shutdown(); }
};
#pragma code_seg(".text$007628E0")
gm1254_C762::gm1254_C762()
    : ie4(0), ie8(0), iec(0), if0(0), if8(0), ifc(0), i104(0)
{
    flags |= 0x200000;
    ff4 = 1.0f;
    i100 = 0x68963c4c;
}
#pragma code_seg()
//@@block 007629A0
#pragma code_seg(".text$007629A0")
gm1254_C762::~gm1254_C762()
{
    if (IsInitialized())
        Shutdown();
}
#pragma code_seg()
