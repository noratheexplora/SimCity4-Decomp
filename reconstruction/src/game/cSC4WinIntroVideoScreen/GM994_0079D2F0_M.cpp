//@@block 0079D2F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G994_IVs { V16 V4 V1 V1 V1 virtual void V23(); V16 V16 V4 V4 V4 V1 virtual void V69(); };
struct G994_Timer { void Start(); void Reset(); };
struct G994_App { bool Destroy(); bool CreateRegion(); bool CreateSplash(); };
extern G994_App* g994_b43cbc;
extern char g994_b0db48[];
struct G994_Player { bool Play(void*, int); void SetDone(void*, unsigned); };
struct G994_GZWin { bool DoMessage(unsigned* msg); };
struct G994_Intro : G994_GZWin {
    char pad[0xd8]; G994_Player* d8; G994_IVs* dc; G994_IVs* e0; int e4; G994_Timer tmr;
    bool SetupMaxis(); bool SetupSplash();
    bool DoMessage(unsigned* msg);
};
#pragma code_seg(".text$0079D2F0")
bool G994_Intro::DoMessage(unsigned* msg)
{
    switch (*msg) {
    case 0x8aaafd43:
        SetupMaxis(); SetupSplash(); dc->V69(); tmr.Start();
        return true;
    case 0x4a384f52:
        e0->V23(); e0->V69(); tmr.Reset(); tmr.Start();
        break;
    case 0xcaac6a52:
        g994_b43cbc->Destroy(); g994_b43cbc->CreateRegion();
        return true;
    case 0xeaad620a:
        g994_b43cbc->Destroy(); g994_b43cbc->CreateSplash();
        return true;
    case 0xeaac1a96:
        d8->Play(g994_b0db48, 0); d8->SetDone(this, 0x4a384f52);
        return true;
    }
    return G994_GZWin::DoMessage(msg);
}
#pragma code_seg()





