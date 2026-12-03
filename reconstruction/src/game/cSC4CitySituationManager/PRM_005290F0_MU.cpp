//@@block 005290F0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_005290F0 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_005290F0(int, int);   // +0x0
    virtual int slot1_005290F0();   // +0x4
    virtual int slot2_005290F0();   // +0x8
    virtual int DoWinProcMessage_005290F0(int, int);   // +0xc
    virtual int DoWinMsg_005290F0(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_005290F0 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005290F0(int, int);   // +0x0
    virtual int slot1_005290F0();   // +0x4
    virtual int slot2_005290F0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_005290F0 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_005290F0(int);   // +0x14
    virtual int GetActiveSituation_005290F0();   // +0x18
    virtual int GetCurrentStatus_005290F0();   // +0x1c
    virtual int GetActiveAuto_005290F0();   // +0x20
    virtual int GetCurrentTarget_005290F0();   // +0x24
    virtual int GetCurrentTargetIndex_005290F0();   // +0x28
    virtual int GetNumTargets_005290F0();   // +0x2c
    virtual int GetNumTargetsRemaining_005290F0();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_005290F0();   // +0x34
    virtual int GetCurrentSituationTime_005290F0();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_005290F0();   // +0x3c
    virtual int GetCurrentTargetName_005290F0(int);   // +0x40
    virtual int GetSituationAura_005290F0(int, int);   // +0x44
    virtual int GetSituationMoney_005290F0(int);   // +0x48
    virtual int IsSituationAvailable_005290F0(int);   // +0x4c
    virtual int IsSituationAvailable_20_005290F0(int);   // +0x50
    virtual int InitiateSituationByGuid_005290F0(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_005290F0(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_005290F0(int, int, int);   // +0x5c
    virtual int StartJoyride_005290F0(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_005290F0(int, int);   // +0x64
    virtual int SetMaxCSI_005290F0(int);   // +0x68
    virtual int GetMaxCSI_005290F0();   // +0x6c
    virtual int GetTrackedAutomataCount_005290F0();   // +0x70
    virtual int SetCSIVisible_005290F0(int);   // +0x74
    virtual int GetCSIVisible_005290F0();   // +0x78
    virtual int HandleTuningParametersChanged_005290F0();   // +0x7c
    virtual int CountdownIsInProgress_005290F0();   // +0x80
    virtual int ResetTutorials_005290F0();   // +0x84
    virtual int slot34_005290F0(int);   // +0x88
    virtual int InitiatePlayerDriveMode_005290F0(int);   // +0x8c
    virtual int InitiateSituation_005290F0(int, int, int);   // +0x90
    virtual int ActivateSituation_005290F0();   // +0x94
    virtual int DeactivateSituation_005290F0();   // +0x98
    virtual int EndSituation_005290F0();   // +0x9c
};
struct cISC4CitySituationManager_VT_005290F0 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_005290F0(int);   // +0x14
    virtual int GetActiveSituation_005290F0();   // +0x18
    virtual int GetCurrentStatus_005290F0();   // +0x1c
    virtual int GetActiveAuto_005290F0();   // +0x20
    virtual int GetCurrentTarget_005290F0();   // +0x24
    virtual int GetCurrentTargetIndex_005290F0();   // +0x28
    virtual int GetNumTargets_005290F0();   // +0x2c
    virtual int GetNumTargetsRemaining_005290F0();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_005290F0();   // +0x34
    virtual int GetCurrentSituationTime_005290F0();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_005290F0();   // +0x3c
    virtual int GetCurrentTargetName_005290F0(int);   // +0x40
    virtual int GetSituationAura_005290F0(int, int);   // +0x44
    virtual int GetSituationMoney_005290F0(int);   // +0x48
    virtual int IsSituationAvailable_005290F0(int);   // +0x4c
    virtual int IsSituationAvailable_20_005290F0(int);   // +0x50
    virtual int InitiateSituationByGuid_005290F0(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_005290F0(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_005290F0(int, int, int);   // +0x5c
    virtual int StartJoyride_005290F0(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_005290F0(int, int);   // +0x64
    virtual int SetMaxCSI_005290F0(int);   // +0x68
    virtual int GetMaxCSI_005290F0();   // +0x6c
    virtual int GetTrackedAutomataCount_005290F0();   // +0x70
    virtual int SetCSIVisible_005290F0(int);   // +0x74
    virtual int GetCSIVisible_005290F0();   // +0x78
    virtual int HandleTuningParametersChanged_005290F0();   // +0x7c
    virtual int CountdownIsInProgress_005290F0();   // +0x80
    virtual int ResetTutorials_005290F0();   // +0x84
    virtual int slot34_005290F0(int);   // +0x88
    virtual int InitiatePlayerDriveMode_005290F0(int);   // +0x8c
    virtual int InitiateSituation_005290F0(int, int, int);   // +0x90
    virtual int ActivateSituation_005290F0();   // +0x94
    virtual int DeactivateSituation_005290F0();   // +0x98
    virtual int EndSituation_005290F0();   // +0x9c
};
// ---- end generated types ----
#define D1_005290F0(a) virtual void a();
#define D4_005290F0(a) D1_005290F0(a##0) D1_005290F0(a##1) D1_005290F0(a##2) D1_005290F0(a##3)
void *__cdecl Alloc_0090CF54_005290F0(unsigned n);
void __cdecl Free_0090CF63_005290F0(void *p);
struct Vec_5290F0_005290F0 { char *b, *e, *c; void Assign_4089b0(Vec_5290F0_005290F0 *src, int pos, int n, void *al); };
struct Str_5290F0_005290F0 { void *vt; char *b, *e, *c; int z; };
struct Out_5290F0_005290F0 { void *vt; Vec_5290F0_005290F0 v; int z; };
#define SINIT_005290F0(s) s.b = 0; s.e = 0; s.c = 0; s.b = (char *)Alloc_0090CF54_005290F0(8); s.e = s.b; s.c = s.b + 8; *s.b = 0; s.vt = (void *)0xa80810; s.z = 0;
#define SFREE_005290F0(s) s.vt = (void *)0xa80810; if (s.b) Free_0090CF63_005290F0(s.b);
struct SV_5290F0_005290F0 { D4_005290F0(a) D4_005290F0(b) D4_005290F0(c) D1_005290F0(d0) virtual void V13(unsigned); };
struct Q_5290F0_005290F0 { D1_005290F0(a0) D1_005290F0(a1) virtual void Release(); D4_005290F0(b) D4_005290F0(c) D1_005290F0(d) virtual unsigned V12(); };
struct P_5290F0_005290F0 { virtual bool V0(unsigned, Q_5290F0_005290F0 **); };
struct T_5290F0_005290F0 { char pad[0xa50]; P_5290F0_005290F0 *p; Out_5290F0_005290F0 *F(Out_5290F0_005290F0 *out); };
#pragma code_seg(".text$005290F0")
Out_5290F0_005290F0 *T_5290F0_005290F0::F(Out_5290F0_005290F0 *out)
{
    Out_5290F0_005290F0 *o;
    Out_5290F0_005290F0 * c_98 = out;
    out = c_98;
    {
        Q_5290F0_005290F0 *q;
        Str_5290F0_005290F0 s;
        SINIT_005290F0(s);
        P_5290F0_005290F0 *& pm_p = p;
        if (pm_p != 0)
        {
            {
                q = 0;
                if (pm_p->V0(0x87dda3a9, &q))
                {
                    ((SV_5290F0_005290F0 *)&s)->V13(q->V12());
                }
                if (q != 0)
                {
                    q->Release();
                }
            }
        }
        {
            o->v.Assign_4089b0((Vec_5290F0_005290F0 *)&s.b, 0, -1, &out);
            o->vt = (void *)0xa80810;
            o->z = 0;
            SFREE_005290F0(s);
            return o;
            o = out;
        }
    }
}
#pragma code_seg()
