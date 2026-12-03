//@@block 004F53E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IUnkR { V1 virtual void AddRef(); virtual void Release(); };
struct IFramework { V1 V1 V1 virtual void f0c(void* a); V1 virtual bool GetSystemService(unsigned clsid, unsigned iid, void** out); V1 V1 V1 virtual void f24(void* a); };
IFramework* RZGetFramework();
struct SndSysPtr {
    IUnkR* p;
    __forceinline SndSysPtr() { p = 0; IFramework* fw = RZGetFramework(); if (fw) fw->GetSystemService(0x23cecba0, 0x106077d2, (void**)&p); }
    ~SndSysPtr();
};
struct SndMgrPtr {
    IUnkR* p;
    __forceinline SndMgrPtr() { p = 0; IFramework* fw = RZGetFramework(); if (fw) fw->GetSystemService(0x1af85bfb, 0x3af85bb7, (void**)&p); }
    ~SndMgrPtr();
};
struct AutoRefU {
    IUnkR* p;
    __forceinline void Set(IUnkR* q) { IUnkR* o = p; if (q != o) { if (q) q->AddRef(); p = q; if (o) o->Release(); } }
};
struct AutoRefM { IUnkR* p; AutoRefM& operator=(IUnkR* q); };
extern AutoRefU g_snd_b21aec;
struct RZTimer { void Start(); };
struct cSC4AudioScapeManager {
    char pad0[4]; char m4[8]; AutoRefU mc; AutoRefM m10; bool m14; char pad15[0xb]; RZTimer m20;
    bool Init();
};
#pragma code_seg(".text$004F53E0")
bool cSC4AudioScapeManager::Init()
{
    if (m14) return true;
    SndSysPtr sys;
    if (!sys.p) return false;
    mc.Set(sys.p);
    g_snd_b21aec.Set(sys.p);
    SndMgrPtr mgr;
    if (!mgr.p) return false;
    m10 = mgr.p;
    IFramework* fw = RZGetFramework();
    if (!fw) return false;
    fw->f0c(m4);
    fw->f24(m4);
    m20.Start();
    m14 = true;
    return true;
}
#pragma code_seg()





