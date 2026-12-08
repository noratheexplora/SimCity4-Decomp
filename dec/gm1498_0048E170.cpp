//@@block 0048E170
#include <vector>
struct G225P18_0048E170 { void Fn_0048ead0(int a); };
struct G225B48_0048E170 { void Fn_0089058f(); };
struct G225I24_0048E170 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void On();
    virtual void V11();
    virtual void V12();
    virtual void Off();
};
struct G225G_0048E170 {
    virtual void V0();
    virtual void AddRef();
    virtual void Release();
};
struct G225O60_0048E170 {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void SetMode();
};
enum Cmd_48E { kC0, kC1, kC2, kC3, kC4 };
struct Guard_48E {
    G225G_0048E170* g;
    Guard_48E(G225G_0048E170* x) : g(x) { g->AddRef(); }
    ~Guard_48E() { g->Release(); }
};
struct G225_0048E170 {
    char pad0[0x14];
    int f14;
    G225P18_0048E170* p18;
    char pad1[0x24 - 0x1c];
    G225I24_0048E170* p24;
    char pad2[0x29 - 0x28];
    char f29;
    char pad3[0x48 - 0x2a];
    G225B48_0048E170 b48;
    char pad4[0x60 - 0x49];
    G225O60_0048E170 o60;
    char pad5[0x6c - 0x64];
    G225G_0048E170 g6c;
    char pad6[0x74 - 0x70];
    int** p74;
    char pad7[0x7c - 0x78];
    std::vector<Cmd_48E> v;
    char f88;
    char pad9[0x8c - 0x89];
    int f8c;
    char padA[0xc8 - 0x90];
    int fc8, fcc;
    char Fn_0048d800();
    char Not() { return !Fn_0048d800(); }
    void Process();
};
#pragma code_seg(".text$0048E170")
void G225_0048E170::Process()
{
    if (!f88) return;
    Guard_48E lock(&g6c);
    b48.Fn_0089058f();
    std::vector<Cmd_48E>::iterator it = v.begin();
    std::vector<Cmd_48E>::iterator e = v.end();
    for (; it != e; ++it) {
        switch (*it) {
        case 0:
            if (fc8 != fcc && Not()) return;
            break;
        case 1:
            p18->Fn_0048ead0(f8c);
            break;
        case 2:
            if (*p74 == (int*)p74 && f14 != 2) { o60.SetMode(); f14 = 2; }
            break;
        case 3:
            if (!f29) { if (p24) p24->On(); f29 = 1; }
            break;
        case 4:
            if (f29) { if (p24) p24->Off(); f29 = 0; }
            break;
        }
    }
    v.clear();
    f88 = 0;
}
#pragma code_seg()



