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
//@@block 005291C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Aut { virtual char QI(unsigned, void *); virtual int AddRef(); virtual int Release(); };
struct ObjD4 { V16 V16 V16 V4 V1 virtual char fd4(Aut *); };
struct ARef { Aut *p; ARef &operator=(Aut *a); };
struct Track { ObjD4 *obj; ARef aut; int m8; char operator<(const Track &o); };
struct TNode { TNode *next; TNode *prev; Track val; };
struct HSet { int count(Aut **a); };
struct SitMgr {
    V16 V4 V4 V1 V1 V1 virtual unsigned char f6c();
    char p04[0xa00]; TNode *head; HSet hs;
    char CanPlayerDrive(Aut *);
    void TrackAutomaton(Aut *, int *, int);
    void HandleInsertAutomaton(Aut *a);
};
#pragma code_seg(".text$005291C0")
void SitMgr::HandleInsertAutomaton(Aut *a)
{
    TNode *h = head;
    Aut * c_489 = *(Aut * *)&a;
    if (!CanPlayerDrive(c_489))
    {
        return;
    }
    int cnt = hs.count(&a);
    unsigned char max = f6c();
    unsigned i = 0;
    for (TNode *n = h->next; n != h; n = n->next)
    {
        Track *t = &n->val;
        Aut *x = t->aut.p;
        if (x == a)
        {
            return;
        }
        if (x)
        {
            if (++i >= max)
            {
                return;
            }
        }
        {
            ObjD4 * c_88 = *(ObjD4 * *)&t->obj;
            if (!x && c_88->fd4(a))
            {
                if (!cnt)
                {
                    Aut * c_1727 = *(Aut * *)&a;
                    TrackAutomaton(c_1727, &t->m8, 1);
                    t->aut = a;
                    return;
                }
                for (TNode *m = n->next; m != h; m = m->next)
                {
                    Track *t2 = &m->val;
                    if (t2->aut.p == a && (*t2 < *t))
                    {
                        ARef c_488 = t->aut;
                        t->aut = a;
                        t->m8 = t2->m8;
                        Aut *q = t2->aut.p;
                        if (q)
                        {
                            t2->aut.p = 0;
                            q->Release();
                        }
                        t2->m8 = 0;
                        return;
                    }
                }
                return;
            }
        }
    }
}
#pragma code_seg()



// submitted: devol-tool; model none (volatile removed by script)
// improves: 005291C0
// cleaner: volatile removed (automatic)
