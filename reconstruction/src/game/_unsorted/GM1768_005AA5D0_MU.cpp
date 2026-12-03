#pragma pack(push, 4)
struct G287_A_005AA5D0 {
    virtual void v0_005AA5D0(); virtual void Step_005AA5D0(int a); virtual bool Done_005AA5D0();
    char pad0[0x18-4]; int f18; char pad1[0x108-0x1c]; float dt; char pad2[0x120-0x10c]; double pos; char padp[8]; double rate; char pad3[0x188-0x138];
    int f188; char pad4[4]; float timer; char pad5[0x22c-0x194]; char m22c; char pad6[0x254-0x22d]; int f254; char m258; char pad7[0x26c-0x259];
    int a26c; int a270; int a274;
    void A(); void B();
    void Tick();
};
#pragma pack(pop)
#pragma code_seg(".text$005AA5D0")
void G287_A_005AA5D0::Tick()
{
    if (f254 == 0 || f188 != 0) {
        if (Done_005AA5D0()) Step_005AA5D0(0);
        return;
    }
    float d = dt;
    if (timer > 0.0) {
        timer = timer - d;
        if (timer > 0.0) { f18 = 1; return; }
        d = -timer;
    }
    if (m258 == 0 && pos == 0.0) {
        a26c = 0;
        a274 = 0;
        m258 = 1;
        if (m22c != 0) B(); else A();
    }
    a270 = a26c;
    pos = d * rate + pos;
    if (pos >= 1.0) pos = 0.9999f;
    if (f18 == 0) Step_005AA5D0(0);
}
#pragma code_seg()
