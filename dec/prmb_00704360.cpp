// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Simulator_00ab2f44_VT {        // vtable 00ab2f44, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Simulator_00ab2f54_VT {        // vtable 00ab2f54, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4Simulator_00ab2f6c_VT {        // vtable 00ab2f6c, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4Simulator_00ab2fa0_VT {        // vtable 00ab2fa0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Simulator_00ab2fb8_VT {        // vtable 00ab2fb8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
struct cISC4Simulator_VT {        // interface of cSC4Simulator, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimStartDate(int);   // +0x14
    virtual int GetSimDate_long__long__long__long__long__(int, int, int, int, int);   // +0x18
    virtual int GetSimDate__();   // +0x1c
    virtual int GetSimDateNumber();   // +0x20
    virtual int Pause();   // +0x24
    virtual int HiddenPause();   // +0x28
    virtual int EmergencyPause();   // +0x2c
    virtual int Resume();   // +0x30
    virtual int HiddenResume();   // +0x34
    virtual int EmergencyResume();   // +0x38
    virtual int IsPaused();   // +0x3c
    virtual int IsHiddenPaused();   // +0x40
    virtual int IsEmergencyPaused();   // +0x44
    virtual int IsAnyPaused();   // +0x48
    virtual int AddAgent(int, int, int, int);   // +0x4c
    virtual int RemoveAgent__overload_(int);   // +0x50
    virtual int RemoveAgent__overload__21(int, int);   // +0x54
    virtual int RemoveAllAgents__overload_(int);   // +0x58
    virtual int RemoveAllAgents__overload__23();   // +0x5c
    virtual int EnumerateAgentsByName(int);   // +0x60
    virtual int GetAgentEnabled(int);   // +0x64
    virtual int SetAgentEnabled(int, int);   // +0x68
    virtual int GetSimSpeed();   // +0x6c
    virtual int SetSimSpeed(int);   // +0x70
    virtual int GetSimTime();   // +0x74
    virtual int SetSimTime(int);   // +0x78
    virtual int SetMaxMillisecondsPerTick(int);   // +0x7c
    virtual int GetAnimationTimeDilation();   // +0x80
    virtual int SetCityEstablished(int);   // +0x84
};
// ---- end generated types ----
//@@block 00704360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Ref_704 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
void* FUN_0090cf54(unsigned int);
void FUN_0090cf63(void*);
struct SStr_704 {
    char* b; char* e; char* c;
    __forceinline SStr_704() { b = 0; e = 0; c = 0; b = (char*)FUN_0090cf54(8); e = b; c = b + 8; *b = 0; }
    __forceinline ~SStr_704() { if (b) FUN_0090cf63(b); }
};
struct RZStr_704 : SStr_704 {
    V4 V4 V4 V1 virtual void Assign(int);
    int x;
    __forceinline RZStr_704() { x = 0; }
    __forceinline ~RZStr_704() {}
};
struct Ent_704 {
    Ref_704* p; bool flag; RZStr_704 s; unsigned int flags;
    __forceinline Ent_704() : p(0), flag(true) { flags = 0; }
    __forceinline ~Ent_704() { if (p) p->Release(); }
    __forceinline void SetRef(Ref_704* q) {
        if (q != p) { if (q) q->AddRef(); Ref_704* old = p; p = q; if (old) old->Release(); }
    }
};
struct Pair_704 { void* it; bool ok; Pair_704() {} };
struct Set_704 { int a, b, c; Pair_704 insert(const Ent_704&); };
struct Mgr_704 { char pad[0x2e]; char m2e; char pad2[0x114 - 0x2f]; Set_704 sets[11]; bool Add(Ref_704* q, int idx, int name, unsigned int fl); };
#pragma code_seg(".text$00704360")
bool Mgr_704::Add(Ref_704* q, int idx, int name, unsigned int fl)
{
    Ent_704 e;
    if (idx < 11)
    {
        e.flags = fl;
        e.SetRef(q);
        name = (int)(fl);
        sets[idx].insert(e);
        e.s.Assign(name);
        e.flag = (m2e ? name >> 1 : name) & 1;
    }
    return true;
}
#pragma code_seg()
