// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
struct cISC4CitySituationManager_VT {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
// ---- end generated types ----
//@@block 00527EA0
struct Pt { unsigned short x, y; };
struct Res { int a, b, c; int _pad_prm[2]; };
struct PtSet {
    int f0, f4, f8, fc, count;
    int find(const Pt* p);
    void resize(unsigned n);
    Res insert(const Pt& p);
};
struct WaterMgr {
    char IsGood(Pt* p, int a3, PtSet* set, int* n, int a6, int a7, int a8, int a9);
    void Flood(int x, int y, int a3, PtSet* set, int* n, int a6, int a7, int a8, int a9);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00527EA0")
void WaterMgr::Flood(int x, int y, int a3, PtSet* set, int* n, int a6, int a7, int a8, int a9)
{
    Res r;
    Pt cur;
    Pt t;
    {
        cur.x = (unsigned short)x;
        cur.y = (unsigned short)y;
        if (!IsGood(&cur, a3, set, n, a6, a7, a8, a9))
        {
            return;
        }
        if (set->find(&cur) == 0)
        {
            r = set->insert(cur);
            set->resize(set->count + 1);
            ++*n;
        }
        t.x = (unsigned short)(x - 1);
        t.y = (unsigned short)y;
        cur = t;
        if (IsGood(&cur, a3, set, n, a6, a7, a8, a9))
        {
            set->resize(set->count + 1);
            r = set->insert(cur);
            ++*n;
        }
        t.x = (unsigned short)x;
        t.y = (unsigned short)(y - 1);
        cur = t;
        if (IsGood(&cur, a3, set, n, a6, a7, a8, a9))
        {
            set->resize(set->count + 1);
            {
                Pt c_20 = cur;
                r = set->insert(c_20);
            }
            ++*n;
        }
        *W_addr(t.x) = (unsigned short)(x + 1);
        t.y = (unsigned short)y;
        cur = t;
        if (IsGood(&cur, a3, set, n, a6, a7, a8, a9))
        {
            set->resize(set->count + 1);
            r = set->insert(cur);
            ++*n;
        }
        t.x = (unsigned short)x;
        t.y = (unsigned short)(y + 1);
        cur = t;
        if (IsGood(&cur, a3, set, n, a6, a7, a8, a9))
        {
            set->resize(set->count + 1);
            Pt c_548 = cur;
            r = set->insert(c_548);
            ++*n;
        }
        Flood(x + 1, y, a3, set, n, a6, a7, a8, a9);
        unsigned short c_632 = x;
        Flood(c_632, y - 1, a3, set, n, a6, a7, a8, a9);
        Flood(x - 1, y, a3, set, n, a6, a7, a8, a9);
        Flood(x, y + 1, a3, set, n, a6, a7, a8, a9);
    }
}
#pragma code_seg()
