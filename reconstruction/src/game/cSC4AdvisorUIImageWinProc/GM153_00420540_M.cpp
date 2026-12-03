struct G153VB_00420540 { virtual void a(); virtual void b(); virtual void Release(); };
struct G153D_00420540 : virtual G153VB_00420540 { virtual void d(); };
struct G153Rel_00420540 { virtual void a(); virtual void b(); virtual void Release(); };
struct G153_00420540 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14();
    virtual void Slot18(int a);
    char pad4[8];
    char f0c;
    char pad5[3];
    G153D_00420540 *f10pad;
    G153D_00420540 *f14;
    G153D_00420540 *f18;
    char pad6[4];
    G153D_00420540 *f20;
    G153D_00420540 *f24;
    G153Rel_00420540 *f28;
    char pad7[0x40 - 0x2c];
    G153Rel_00420540 *f40;
    bool Shutdown(int u);
};
#pragma code_seg(".text$00420540")
bool G153_00420540::Shutdown(int u)
{
    if (f0c) {
        f0c = 0;
        Slot18(0);
        if (f28) { G153Rel_00420540 *p = f28; f28 = 0; p->Release(); }
        if (f40) { G153Rel_00420540 *p = f40; f40 = 0; p->Release(); }
        if (f18) { G153D_00420540 *p = f18; f18 = 0; p->Release(); }
        if (f20) { G153D_00420540 *p = f20; f20 = 0; p->Release(); }
        if (f24) { G153D_00420540 *p = f24; f24 = 0; p->Release(); }
    }
    return true;
}
#pragma code_seg()
