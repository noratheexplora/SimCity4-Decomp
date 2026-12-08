//@@block 00527800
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
struct N; struct T { int p; N **b; N **e; };
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int); };
struct N { N *next; unsigned short lo; unsigned short hi; O *o; };
struct It { N *cur; T *t; };
struct H { void Begin_004B0390(It *); void Fin_007D1B40(); };
#define ADV(n, key) { N *nx = (n)->next; if (nx) (n) = nx; else { unsigned i = (key) % (unsigned)(t->e - t->b); unsigned cnt = t->e - t->b; (n) = 0; do { i++; if (i >= cnt) break; (n) = t->b[i]; } while (!(n)); } }
struct S { char pad[0xac4]; H h; void F(); };
#pragma code_seg(".text$00527800")
void S::F() {
    It it;
    h.Begin_004B0390(&it);
    N *n = it.cur;
    T *t = it.t;
    while (n) {
        n->o->v4(1);
        O *o = n->o;
        if (o) {
            n->o = 0;
            o->v2();
        }
        ADV(n, (n->hi << 16) | n->lo)
    }
    h.Fin_007D1B40();
}
#pragma code_seg()


