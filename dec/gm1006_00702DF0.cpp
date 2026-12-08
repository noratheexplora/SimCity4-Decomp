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
//@@block 00702DF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Val_702 { int key; char flag; };
struct RbN_702 { int color; RbN_702* parent; RbN_702* left; RbN_702* right; Val_702 val; };
struct Clk_702 { V16 V4 V4 V1 V1 virtual int Now(); };
struct Tmr_702 { char d[0x40]; unsigned GetElapsedTime(); };
struct Sim_702 {
    char p0[0x30]; int f30; int f34; char p38[0x40]; unsigned budget;
    char p7c[0x74]; Clk_702 clk; char pf4[0x98];
    RbN_702* head; int count; char p194[4]; Tmr_702 tmr; RbN_702* cur;
    void SimulateIdleTime();
    int SendAgentMessage(Val_702*, unsigned, int, bool, unsigned);
};
__forceinline RbN_702* Next_702(RbN_702* x) {
    if (x->right) {
        x = x->right;
        while (x->left) x = x->left;
    } else {
        RbN_702* y = x->parent;
        while (x == y->right) { x = y; y = y->parent; }
        if (x->right != y) x = y;
    }
    return x;
}
__forceinline const unsigned& Min_702(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
#pragma code_seg(".text$00702DF0")
void Sim_702::SimulateIdleTime()
{
    if (f34 <= 0 && count != 0)
    {
        RbN_702* h = head;
        RbN_702* c_47 = h;
        if (cur == c_47)
        {
            cur = c_47->left;
        }
        int now = clk.Now();
        unsigned el = tmr.GetElapsedTime();
        if (el < budget)
        {
            do
            {
                RbN_702* n = cur;
                cur = Next_702(n);
                unsigned rem = budget - el;
                const unsigned a_48 = (budget / 3);
                if (n->val.flag)
                {
                    SendAgentMessage(&n->val, 0x6695681a, now, f30 > 0, Min_702(a_48, rem));
                }
            }
            while (cur != c_47 && (el = tmr.GetElapsedTime()) < budget);
        }
    }
}
#pragma code_seg()





