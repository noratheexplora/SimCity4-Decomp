// cSC4ViewInputControlPlayerDrive::Shutdown: removes the commands, notifications and UI of the "drive it"
// view input control and drops everything Init (00565A10) acquired.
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

// Assignment order as in Init (00565A10): old pointer read, AddRef on the new object, store, Release on the old one.
template <class T> class cRefPtr
{
public:
    T *operator->() const { return p; }
    operator T *() const { return p; }
    cRefPtr &operator=(T *object)
    {
        if (p != object)
        {
            T *old = p;
            if (object)
                object->AddRef();
            p = object;
            if (old)
                old->Release();
        }
        return *this;
    }

private:
    T *p;
};

struct cITarget { int vp; int pad_0x4; };
struct cIMsgServ { V4 V1 virtual bool AddNotification(cITarget*, unsigned); virtual bool RemoveNotification(cITarget*, unsigned); }; // +0x14/+0x18
struct cIStrList { V4 V1 V1 virtual void Add(cRZString*); virtual void Remove(cRZString*); };                                    // +0x18/+0x1c
struct cIPanel : cIRef { V4 V4 V1 virtual void Stop(); V1 V1 virtual bool IsRunning(); };                                         // +0x30/+0x3c
struct cISub : cIRef { V4 V1 V1 V1 virtual void Detach(); };                                                                      // +0x28
struct cISC4CitySituationManager { V16 V4 V4 V4 V1 V1 virtual bool Get(); };                                                         // +0x78
struct cISC4City { V16 V16 V16 V1 virtual cISC4CitySituationManager* GetCitySituationManager(); };                                                                         // +0xc4
struct cIView;
struct cISC43DRender { V16 V16 V1 virtual void RemoveViewObject(cIView*); };                                                                 // +0x84
struct cIHost { V16 V16 virtual void Attach(cIRef*); V4 V4 virtual void Remove(unsigned); V4 V4 V4 V1 virtual void Show(int); }; // +0x80/+0xa4/+0xdc
struct cICmdTable { struct Entry { unsigned id; int a, b; }; };
struct cIUI { V4 V1 V1 virtual void Set(int); };                                                                                     // +0x18
struct cIWin : cIRef { void FUN_0046d3a0(int, bool); };
struct cIView : cIRef { void FUN_00563730(); };

struct cCmdSvc { V4 V4 V1 V1 virtual void RemoveCommands(cICmdTable::Entry*, int); };                                              // +0x28
struct cFW { V4 V1 virtual bool GetSystemService(unsigned, unsigned, void*); };                                                    // +0x14
class cCommandServicePtr
{
public:
    cCommandServicePtr() : p(0) {}
    ~cCommandServicePtr();                                                            // 00562DD0
    cCmdSvc *operator->() const { return p; }
    cCmdSvc **AsPPObj() { return &p; }

private:
    cCmdSvc *p;
};

cFW* __cdecl FUN_008793ec();
cIMsgServ* __cdecl FUN_00602600();
cIUI* __cdecl FUN_00602640();
cIStrList* __cdecl FUN_00913bee();
void __cdecl FUN_00506910();

extern cISC4City* DAT_00b43cec;
extern cISC43DRender* DAT_00b43dd0;
extern cIMsgServ* DAT_00b43ccc;
extern cICmdTable::Entry DAT_00b0a110[3];

struct cSC4ViewInputControlPlayerDrive {
    void* vp;
    bool initialized;               // +0x4
    char pad_0x5[0x17];
    cIHost* host;                   // +0x1c
    char pad_0x20[8];
    cITarget target;                // +0x28
    cRefPtr<cIRef> field_0x30;             // +0x30
    cRefPtr<cIWin> window;             // +0x34
    char pad_0x38[0x28];
    cRefPtr<cIRef> field_0x60;             // +0x60
    std::list<cIRef*> refs;         // +0x64
    cIRef* scaleSrc;                // +0x68
    float scale;                    // +0x6c
    float invScale;                 // +0x70
    cRZString* string_0x74;
    cRZString* string_0x78;
    cRZString* string_0x7c;
    cRZString* string_0x80;
    cIRef* field_0x84;
    cIRef* field_0x88;
    cRefPtr<cISub> control_0x8c, control_0x90, control_0x94, control_0x98;
    cRefPtr<cIView> view;           // +0x9c
    cRefPtr<cIPanel> panel;
    char pad_0xa4[8];
    cRefPtr<cIRef> field_0xac, field_0xb0;
    cIRef* createdObject;                    // +0xb4
    cIRef* cursorObject;                     // +0xb8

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
        cCommandServicePtr commands;
        if (cFW* framework = FUN_008793ec())
        {
            framework->GetSystemService(0xeb903a32, 0xcb90253a, commands.AsPPObj());
        }
        commands->RemoveCommands(DAT_00b0a110, 3);
        if (host)
        {
            host->Attach(createdObject);
            if (cursorObject)
            {
                cursorObject->Release();
                cursorObject = 0;
            }
            if (createdObject)
            {
                createdObject->Release();
                createdObject = 0;
            }
        }
        if (window)
        {
            bool enabled = true;
            if (DAT_00b43cec)
            {
                cISC4CitySituationManager* options = DAT_00b43cec->GetCitySituationManager();
                if (options)
                {
                    enabled = options->Get();
                }
            }
            window->FUN_0046d3a0(4, enabled);
        }
        for (std::list<cIRef*>::iterator it = refs.begin(); it != refs.end(); ++it)
        {
            if (*it)
            {
                (*it)->Release();
            }
        }
        refs.clear();
        FUN_00562fd0();
        if (field_0x60)
        {
            field_0x60 = 0;
            host->Remove(0xab73510c);
        }
        if (panel && panel->IsRunning())
        {
            panel->Stop();
        }
        if (control_0x8c)
        {
            control_0x8c->Detach();
        }
        if (control_0x90)
        {
            control_0x90->Detach();
        }
        if (control_0x94)
        {
            control_0x94->Detach();
        }
        if (control_0x98)
        {
            control_0x98->Detach();
        }
        FUN_00563330();
        host->Show(0);
        panel = 0;
        field_0xac = 0;
        FUN_00602640()->Set(0);
        if (cIMsgServ* messageServer = DAT_00b43ccc)
        {
            messageServer->RemoveNotification(&target, 0xa6b79602);
            for (unsigned i = 0; i < 3; ++i)
                messageServer->RemoveNotification(&target, DAT_00b0a110[i].id);
        }
        if (view)
        {
            DAT_00b43dd0->RemoveViewObject(view);
            view->FUN_00563730();
            view = 0;
        }
        cIStrList* stringList = FUN_00913bee();
        if (stringList)
        {
            stringList->Remove(string_0x80);
            stringList->Remove(string_0x74);
            stringList->Remove(string_0x7c);
            stringList->Remove(string_0x78);
        }
        string_0x74->Release();
        string_0x74 = 0;
        string_0x80->Release();
        string_0x80 = 0;
        string_0x78->Release();
        string_0x78 = 0;
        string_0x7c->Release();
        string_0x7c = 0;
        host->Remove(0xab73510c);
        if (field_0x84)
        {
            field_0x84->Release();
            field_0x84 = 0;
        }
        if (field_0x88)
        {
            field_0x88->Release();
            field_0x88 = 0;
        }
        if (scaleSrc)
        {
            scaleSrc->Release();
            scaleSrc = 0;
        }
        FUN_00602600()->RemoveNotification(&target, 0xff);
        control_0x8c = 0;
        control_0x90 = 0;
        control_0x94 = 0;
        control_0x98 = 0;
        field_0x30 = 0;
        window = 0;
        field_0xb0 = 0;
        FUN_00506910();
        BaseShutdown();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
