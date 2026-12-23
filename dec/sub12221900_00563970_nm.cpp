//@@block 00563970
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <list>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cIRef { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };

template <class T> struct AutoRef {
    T* p;
    T* operator->() const { return p; }
    operator T*() const { return p; }
    void Reset() { if (p) { T* old = p; p = 0; old->Release(); } }
};

struct cITarget { int vp; int pad_0x4; };
struct cIMsgServ { V4 V1 virtual bool AddNotification(cITarget*, unsigned); virtual bool RemoveNotification(cITarget*, unsigned); }; // +0x14/+0x18
struct cIStrList { V4 V1 V1 virtual void Add(cRZString*); virtual void Remove(cRZString*); };                                    // +0x18/+0x1c
struct cIPanel : cIRef { V4 V4 V1 virtual void Stop(); V1 V1 virtual bool IsRunning(); };                                         // +0x30/+0x3c
struct cISub : cIRef { V4 V1 V1 V1 virtual void Detach(); };                                                                      // +0x28
struct cIOpt { V16 V4 V4 V4 V1 V1 virtual bool Get(); };                                                         // +0x78
struct cICity { V16 V16 V16 V1 virtual cIOpt* GetOptions(); };                                                                         // +0xc4
struct cIView;
struct cIViewSvc { V16 V16 V1 virtual void Unregister(cIView*); };                                                                 // +0x84
struct cIHost { V16 V16 virtual void Attach(cIRef*); V4 V4 virtual void Remove(unsigned); V4 V4 V4 V1 virtual void Show(int); }; // +0x80/+0xa4/+0xdc
struct cICmdTable { struct Entry { unsigned id; int a, b; }; };
struct cIUI { V4 V1 V1 virtual void Set(int); };                                                                                     // +0x18
struct cIWin : cIRef { void FUN_0046d3a0(int, bool); };
struct cIView : cIRef { void FUN_00563730(); };

struct cCmdSvc { V4 V4 V1 V1 virtual void RemoveCommands(cICmdTable::Entry*, int); };                                              // +0x28
struct cFW { V4 V1 virtual bool GetSystemService(unsigned, unsigned, void*); };                                                    // +0x14
struct cSvcPtr { cCmdSvc* p; void Release(); };   // 0x562DD0

cFW* __cdecl FUN_008793ec();
cIMsgServ* __cdecl FUN_00602600();
cIUI* __cdecl FUN_00602640();
cIStrList* __cdecl FUN_00913bee();
void __cdecl FUN_00506910();

extern cICity* DAT_00b43cec;
extern cIViewSvc* DAT_00b43dd0;
extern cIMsgServ* DAT_00b43ccc;
extern cICmdTable::Entry DAT_00b0a110[3];

struct cSC4ViewInputControlPlayerDrive {
    void* vp;
    bool initialized;               // +0x4
    char pad_0x5[0x17];
    cIHost* host;                   // +0x1c
    char pad_0x20[8];
    cITarget target;                // +0x28
    AutoRef<cIRef> r30;             // +0x30
    AutoRef<cIWin> win;             // +0x34
    char pad_0x38[0x28];
    AutoRef<cIRef> r60;             // +0x60
    std::list<cIRef*> refs;         // +0x64
    cIRef* scaleSrc;                // +0x68
    float scale;                    // +0x6c
    float invScale;                 // +0x70
    cRZString* str74;
    cRZString* str78;
    cRZString* str7c;
    cRZString* str80;
    cIRef* pair84;
    cIRef* pair88;
    AutoRef<cISub> a8c, a90, a94, a98;
    AutoRef<cIView> view;           // +0x9c
    AutoRef<cIPanel> aa0;
    char pad_0xa4[8];
    AutoRef<cIRef> aac, ab0;
    cIRef* made;                    // +0xb4
    cIRef* obj;                     // +0xb8

    void FUN_00562fd0();
    void FUN_00563330();
    void BaseShutdown();            // 0x5FAFD0
    bool Shutdown();
};

#pragma code_seg(".text$00563970")
bool cSC4ViewInputControlPlayerDrive::Shutdown()
{
    if (initialized)
    {
        initialized = false;
        cSvcPtr cmds;
        cmds.p = 0;
        if (cFW* fw = FUN_008793ec())
        {
            fw->GetSystemService(0xeb903a32, 0xcb90253a, &cmds.p);
        }
        cmds.p->RemoveCommands(DAT_00b0a110, 3);
        if (host)
        {
            host->Attach(made);
            if (obj)
            {
                cIRef* rn_1 = obj;
                rn_1->Release();
                obj = 0;
            }
            if (made)
            {
                made->Release();
                made = 0;
            }
        }
        if (win)
        {
            char on = true;
            if (DAT_00b43cec)
            {
                cIOpt* opt = DAT_00b43cec->GetOptions();
                if (opt)
                {
                    on = opt->Get();
                }
            }
            win->FUN_0046d3a0(4, on);
        }
        std::list<cIRef*>::iterator it;
        for (it = refs.begin(); it != refs.end(); ++it)
        {
            if (*it)
            {
                (*it)->Release();
            }
        }
        refs.clear();
        FUN_00562fd0();
        if (r60)
        {
            r60.Reset();
            host->Remove(0xab73510c);
        }
        if (aa0 && aa0->IsRunning())
        {
            aa0->Stop();
        }
        if (a8c)
        {
            a8c->Detach();
        }
        if (a90)
        {
            a90->Detach();
        }
        if (a94)
        {
            a94->Detach();
        }
        if (a98)
        {
            a98->Detach();
        }
        FUN_00563330();
        host->Show(0);
        aa0.Reset();
        aac.Reset();
        FUN_00602640()->Set(0);
        if (cIMsgServ* ms = DAT_00b43ccc)
        {
            ms->RemoveNotification(&target, 0xa6b79602);
            if (3)
            {
                cICmdTable::Entry* fp_3 = DAT_00b0a110;
                unsigned i = 0;
                do
                {
                    ms->RemoveNotification(&target, fp_3->id);
                    i++;
                    fp_3++;
                }
                while (i < 3);
            }
        }
        if (view)
        {
            DAT_00b43dd0->Unregister(view);
            view->FUN_00563730();
            view.Reset();
        }
        cIStrList* list = FUN_00913bee();
        if (list)
        {
            list->Remove(str80);
            list->Remove(str74);
            list->Remove(str7c);
            list->Remove(str78);
        }
        str74->Release();
        str74 = 0;
        str80->Release();
        str80 = 0;
        str78->Release();
        str78 = 0;
        str7c->Release();
        str7c = 0;
        host->Remove(0xab73510c);
        if (pair84)
        {
            pair84->Release();
            pair84 = 0;
        }
        if (pair88)
        {
            pair88->Release();
            pair88 = 0;
        }
        if (scaleSrc)
        {
            scaleSrc->Release();
            scaleSrc = 0;
        }
        FUN_00602600()->RemoveNotification(&target, 0xff);
        a8c.Reset();
        a90.Reset();
        a94.Reset();
        a98.Reset();
        r30.Reset();
        win.Reset();
        ab0.Reset();
        FUN_00506910();
        BaseShutdown();
        cmds.Release();
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 00563970
