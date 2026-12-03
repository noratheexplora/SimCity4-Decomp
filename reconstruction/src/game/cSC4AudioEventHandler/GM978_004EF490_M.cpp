//@@block 004EF490
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
struct IUnk490 { virtual int QI(u32, void**); virtual int AddRef(); virtual int Release(); };
struct IFw490 { V4 V1 virtual bool GetSystemService(u32, u32, void**); };
IFw490* RZGetFrameWork_490();
struct SndPtr490 { IUnk490* p; __forceinline SndPtr490() { p = 0; IFw490* fw = RZGetFrameWork_490(); if (fw) fw->GetSystemService(0x1af85bfb, 0x3af85bb7, (void**)&p); } ~SndPtr490(); };
struct IObj490 { V4 V4 V1 virtual u32 GetVal(); };
struct IMsg490 { virtual int QI(u32, void**); V1 V1 V1 virtual u32 GetType(); V1 virtual IObj490* GetData(); };
struct IWinX490 { virtual int QI(u32, void**); virtual int AddRef(); virtual int Release(); V4 V4 virtual void Set(int, u32); };
struct AutoRef490 { IWinX490* p; __forceinline AutoRef490() { p = 0; } __forceinline ~AutoRef490() { if (p) p->Release(); } void** AsPP(); };
struct ISS490 { V16 V16 V4 V4 V1 V1 V1 virtual void Get(void**); };
ISS490* SS_490();
struct IM14_490 { V16 V16 virtual void Post(void (*)(), int, int); };
void Cb4EF120();
struct H490 { char pad[0x14]; IM14_490* m14; bool HandleTorch(IMsg490*); bool DoMessage(IMsg490* msg); };
#pragma code_seg(".text$004EF490")
bool H490::DoMessage(IMsg490* msg)
{
    if (!m14) return true;
    SndPtr490 snd;
    IUnk490* q = 0;
    msg->QI(0x65297976, (void**)&q);
    switch (msg->GetType()) {
    case 0xbaab7a4: {
        u32 v = msg->GetData()->GetVal();
        AutoRef490 w;
        SS_490()->Get(w.AsPP());
        w.p->Set(0x7f, v);
        break; }
    case 0xa106122: case 0x2a106113: case 0x4a106126: case 0x8a10611a: case 0x8a10611d: case 0xaa96fe8f:
        HandleTorch(msg);
        break;
    case 0xaa36d9b6:
        m14->Post(Cb4EF120, 0, 0);
        break;
    }
    if (q) q->Release();
    return false;
}
#pragma code_seg()



