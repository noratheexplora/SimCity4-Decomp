// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00529560 { T v; W_prmw_00529560() {} W_prmw_00529560(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00529560 &operator=(T x) { v = x; return *this; } };
struct cSC4CitySituationManager_00a97e08_VT_00529560 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00529560(int, int);   // +0x0
    virtual int slot1_00529560();   // +0x4
    virtual int slot2_00529560();   // +0x8
    virtual int DoWinProcMessage_00529560(int, int);   // +0xc
    virtual int DoWinMsg_00529560(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00529560 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00529560(int, int);   // +0x0
    virtual int slot1_00529560();   // +0x4
    virtual int slot2_00529560();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_00529560 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00529560(int);   // +0x14
    virtual int GetActiveSituation_00529560();   // +0x18
    virtual int GetCurrentStatus_00529560();   // +0x1c
    virtual int GetActiveAuto_00529560();   // +0x20
    virtual int GetCurrentTarget_00529560();   // +0x24
    virtual int GetCurrentTargetIndex_00529560();   // +0x28
    virtual int GetNumTargets_00529560();   // +0x2c
    virtual int GetNumTargetsRemaining_00529560();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00529560();   // +0x34
    virtual int GetCurrentSituationTime_00529560();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00529560();   // +0x3c
    virtual int GetCurrentTargetName_00529560(int);   // +0x40
    virtual int GetSituationAura_00529560(int, int);   // +0x44
    virtual int GetSituationMoney_00529560(int);   // +0x48
    virtual int IsSituationAvailable_00529560(int);   // +0x4c
    virtual int IsSituationAvailable_20_00529560(int);   // +0x50
    virtual int InitiateSituationByGuid_00529560(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00529560(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00529560(int, int, int);   // +0x5c
    virtual int StartJoyride_00529560(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00529560(int, int);   // +0x64
    virtual int SetMaxCSI_00529560(int);   // +0x68
    virtual int GetMaxCSI_00529560();   // +0x6c
    virtual int GetTrackedAutomataCount_00529560();   // +0x70
    virtual int SetCSIVisible_00529560(int);   // +0x74
    virtual int GetCSIVisible_00529560();   // +0x78
    virtual int HandleTuningParametersChanged_00529560();   // +0x7c
    virtual int CountdownIsInProgress_00529560();   // +0x80
    virtual int ResetTutorials_00529560();   // +0x84
    virtual int slot34_00529560(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00529560(int);   // +0x8c
    virtual int InitiateSituation_00529560(int, int, int);   // +0x90
    virtual int ActivateSituation_00529560();   // +0x94
    virtual int DeactivateSituation_00529560();   // +0x98
    virtual int EndSituation_00529560();   // +0x9c
};
struct cISC4CitySituationManager_VT_00529560 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00529560(int);   // +0x14
    virtual int GetActiveSituation_00529560();   // +0x18
    virtual int GetCurrentStatus_00529560();   // +0x1c
    virtual int GetActiveAuto_00529560();   // +0x20
    virtual int GetCurrentTarget_00529560();   // +0x24
    virtual int GetCurrentTargetIndex_00529560();   // +0x28
    virtual int GetNumTargets_00529560();   // +0x2c
    virtual int GetNumTargetsRemaining_00529560();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00529560();   // +0x34
    virtual int GetCurrentSituationTime_00529560();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00529560();   // +0x3c
    virtual int GetCurrentTargetName_00529560(int);   // +0x40
    virtual int GetSituationAura_00529560(int, int);   // +0x44
    virtual int GetSituationMoney_00529560(int);   // +0x48
    virtual int IsSituationAvailable_00529560(int);   // +0x4c
    virtual int IsSituationAvailable_20_00529560(int);   // +0x50
    virtual int InitiateSituationByGuid_00529560(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00529560(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00529560(int, int, int);   // +0x5c
    virtual int StartJoyride_00529560(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00529560(int, int);   // +0x64
    virtual int SetMaxCSI_00529560(int);   // +0x68
    virtual int GetMaxCSI_00529560();   // +0x6c
    virtual int GetTrackedAutomataCount_00529560();   // +0x70
    virtual int SetCSIVisible_00529560(int);   // +0x74
    virtual int GetCSIVisible_00529560();   // +0x78
    virtual int HandleTuningParametersChanged_00529560();   // +0x7c
    virtual int CountdownIsInProgress_00529560();   // +0x80
    virtual int ResetTutorials_00529560();   // +0x84
    virtual int slot34_00529560(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00529560(int);   // +0x8c
    virtual int InitiateSituation_00529560(int, int, int);   // +0x90
    virtual int ActivateSituation_00529560();   // +0x94
    virtual int DeactivateSituation_00529560();   // +0x98
    virtual int EndSituation_00529560();   // +0x9c
};
// ---- end generated types ----
//@@block 00529560
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_00529560;
struct V3_529_00529560 { float x, y, z; };
extern float g_b227e0_529_00529560;
struct IA_529_00529560 { V64 V16 V16 V1 virtual void GetCellCenter(u32_00529560 x, u32_00529560 z, float* px, float* pz); };
struct IW_529_00529560 { V4 V1 V1 virtual float Water(u32_00529560 x, u32_00529560 z); };
struct IT_529_00529560 { V4 V4 V4 V1 virtual float Alt(float x, float z); };
extern IA_529_00529560* g_b43cec_529_00529560; extern IW_529_00529560* g_b43cf0_529_00529560; extern IT_529_00529560* g_b43cf4_529_00529560;
struct ISub_529_00529560 { V4 V4 V1 virtual void SetPos(V3_529_00529560*); };
struct Ctrl_529_00529560 { virtual void c0_00529560(); virtual void AddRef(); virtual void Release(); char pad[8]; ISub_529_00529560 sub; static void* New(u32_00529560); Ctrl_529_00529560* Ctor(); };
struct Mgr_529_00529560 { char pad[0xa50]; ISub_529_00529560* a50; char pad2[0xab8 - 0xa54]; W_prmw_00529560<int> ab8; char pad3[0xad8 - 0xabc]; unsigned short cx, cz;
  bool FindClosest_00529560(unsigned short* cell, void* out); void SetTarget_00529560(ISub_529_00529560*); void Update(); };
template <class T> inline T *W_addr_00529560(T &r) { return &r; }
#pragma code_seg(".text$00529560")
void Mgr_529_00529560::Update()
{
    Ctrl_529_00529560 *c;
    if (!ab8)
    {
        return;
    }
    {
        int tmp;
        if (!FindClosest_00529560(&cx, &tmp))
        {
            return;
        }
    }
    float h;
    V3_529_00529560 pos;
    pos.x = g_b227e0_529_00529560;
    *W_addr_00529560(pos.y) = g_b227e0_529_00529560;
    pos.z = g_b227e0_529_00529560;
    g_b43cec_529_00529560->GetCellCenter(cx, cz, &pos.x, &pos.z);
    h = g_b43cf0_529_00529560->Water(cx, cz);
    IT_529_00529560* c_6 = g_b43cf4_529_00529560;
    pos.y = c_6->Alt(pos.x, pos.z);
    if (h > 0.0f)
    {
        pos.y += h;
    }
    if (a50 == 0)
    {
        {
            void* m = Ctrl_529_00529560::New(0x88);
            if (!m)
            {
                return;
            }
            c = ((Ctrl_529_00529560*)m)->Ctor();
        }
        if (!c)
        {
            return;
        }
        c->AddRef();
        c->sub.SetPos(&pos);
        SetTarget_00529560(&c->sub);
        c->Release();
        return;
    }
    ISub_529_00529560* c_46 = a50;
    c_46->SetPos((&pos));
}
#pragma code_seg()
