//@@block 00525550
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_00525550_00525550 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00525550_00525550(int, int);   // +0x0
    virtual int slot1_00525550_00525550();   // +0x4
    virtual int slot2_00525550_00525550();   // +0x8
    virtual int DoWinProcMessage_00525550_00525550(int, int);   // +0xc
    virtual int DoWinMsg_00525550_00525550(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00525550_00525550 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00525550_00525550(int, int);   // +0x0
    virtual int slot1_00525550_00525550();   // +0x4
    virtual int slot2_00525550_00525550();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_00525550_00525550 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525550_00525550(int);   // +0x14
    virtual int GetActiveSituation_00525550_00525550();   // +0x18
    virtual int GetCurrentStatus_00525550_00525550();   // +0x1c
    virtual int GetActiveAuto_00525550_00525550();   // +0x20
    virtual int GetCurrentTarget_00525550_00525550();   // +0x24
    virtual int GetCurrentTargetIndex_00525550_00525550();   // +0x28
    virtual int GetNumTargets_00525550_00525550();   // +0x2c
    virtual int GetNumTargetsRemaining_00525550_00525550();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525550_00525550();   // +0x34
    virtual int GetCurrentSituationTime_00525550_00525550();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525550_00525550();   // +0x3c
    virtual int GetCurrentTargetName_00525550_00525550(int);   // +0x40
    virtual int GetSituationAura_00525550_00525550(int, int);   // +0x44
    virtual int GetSituationMoney_00525550_00525550(int);   // +0x48
    virtual int IsSituationAvailable_00525550_00525550(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525550_00525550(int);   // +0x50
    virtual int InitiateSituationByGuid_00525550_00525550(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525550_00525550(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525550_00525550(int, int, int);   // +0x5c
    virtual int StartJoyride_00525550_00525550(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525550_00525550(int, int);   // +0x64
    virtual int SetMaxCSI_00525550_00525550(int);   // +0x68
    virtual int GetMaxCSI_00525550_00525550();   // +0x6c
    virtual int GetTrackedAutomataCount_00525550_00525550();   // +0x70
    virtual int SetCSIVisible_00525550_00525550(int);   // +0x74
    virtual int GetCSIVisible_00525550_00525550();   // +0x78
    virtual int HandleTuningParametersChanged_00525550_00525550();   // +0x7c
    virtual int CountdownIsInProgress_00525550_00525550();   // +0x80
    virtual int ResetTutorials_00525550_00525550();   // +0x84
    virtual int slot34_00525550_00525550(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525550_00525550(int);   // +0x8c
    virtual int InitiateSituation_00525550_00525550(int, int, int);   // +0x90
    virtual int ActivateSituation_00525550_00525550();   // +0x94
    virtual int DeactivateSituation_00525550_00525550();   // +0x98
    virtual int EndSituation_00525550_00525550();   // +0x9c
};
struct cISC4CitySituationManager_VT_00525550_00525550 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525550_00525550(int);   // +0x14
    virtual int GetActiveSituation_00525550_00525550();   // +0x18
    virtual int GetCurrentStatus_00525550_00525550();   // +0x1c
    virtual int GetActiveAuto_00525550_00525550();   // +0x20
    virtual int GetCurrentTarget_00525550_00525550();   // +0x24
    virtual int GetCurrentTargetIndex_00525550_00525550();   // +0x28
    virtual int GetNumTargets_00525550_00525550();   // +0x2c
    virtual int GetNumTargetsRemaining_00525550_00525550();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525550_00525550();   // +0x34
    virtual int GetCurrentSituationTime_00525550_00525550();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525550_00525550();   // +0x3c
    virtual int GetCurrentTargetName_00525550_00525550(int);   // +0x40
    virtual int GetSituationAura_00525550_00525550(int, int);   // +0x44
    virtual int GetSituationMoney_00525550_00525550(int);   // +0x48
    virtual int IsSituationAvailable_00525550_00525550(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525550_00525550(int);   // +0x50
    virtual int InitiateSituationByGuid_00525550_00525550(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525550_00525550(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525550_00525550(int, int, int);   // +0x5c
    virtual int StartJoyride_00525550_00525550(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525550_00525550(int, int);   // +0x64
    virtual int SetMaxCSI_00525550_00525550(int);   // +0x68
    virtual int GetMaxCSI_00525550_00525550();   // +0x6c
    virtual int GetTrackedAutomataCount_00525550_00525550();   // +0x70
    virtual int SetCSIVisible_00525550_00525550(int);   // +0x74
    virtual int GetCSIVisible_00525550_00525550();   // +0x78
    virtual int HandleTuningParametersChanged_00525550_00525550();   // +0x7c
    virtual int CountdownIsInProgress_00525550_00525550();   // +0x80
    virtual int ResetTutorials_00525550_00525550();   // +0x84
    virtual int slot34_00525550_00525550(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525550_00525550(int);   // +0x8c
    virtual int InitiateSituation_00525550_00525550(int, int, int);   // +0x90
    virtual int ActivateSituation_00525550_00525550();   // +0x94
    virtual int DeactivateSituation_00525550_00525550();   // +0x98
    virtual int EndSituation_00525550_00525550();   // +0x9c
};
// ---- end generated types ----
struct L_00525550_00525550_00525550;
struct X_00525550_00525550_00525550 { char pad[4]; };
struct Y_00525550_00525550_00525550 { virtual void a0_00525550_00525550(); virtual void a1_00525550_00525550(); virtual void a2(); virtual void a3_00525550_00525550(); virtual void a4_00525550_00525550(); virtual void a5_00525550_00525550(); virtual void a6_00525550_00525550(); virtual void a7_00525550_00525550(); virtual void a8(); virtual void a9_00525550_00525550();
    virtual void Get(char *out); };
struct P_00525550_00525550_00525550 { virtual void a0_00525550_00525550(); virtual void a1_00525550_00525550(); virtual void a2(); virtual void a3_00525550_00525550(); virtual void a4_00525550_00525550();
    virtual Y_00525550_00525550_00525550 *At(int i); };
struct S_00525550_00525550_00525550 { virtual void v0_00525550_00525550(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
    virtual void Set5(unsigned v); virtual void v6_00525550_00525550(); virtual void v7_00525550_00525550(); virtual void v8_00525550_00525550(); virtual void v9_00525550_00525550(); virtual void v10_00525550_00525550();
    virtual void Set11(int v); virtual void v12_00525550_00525550(); virtual void v13_00525550_00525550(); virtual void v14_00525550_00525550(); virtual void v15_00525550_00525550();
    virtual void Set16(int v); virtual void v17_00525550_00525550(); virtual void v18_00525550_00525550(); virtual void v19_00525550_00525550(); virtual void v20_00525550_00525550();
    virtual void Set21(int v); };
struct W_00525550_00525550_00525550 { S_00525550_00525550_00525550 *Ctor_009134d6(); };
struct G_00525550_00525550_00525550 { virtual void v0_00525550_00525550(); virtual void v1_00525550_00525550(); virtual void v2_00525550_00525550(); virtual void v3();
    virtual void Reg(S_00525550_00525550_00525550 *s, int z); };
struct R_00525550_00525550_00525550 { char b[0x14]; void *Ctor_00915E8E(unsigned p); void Dtor_00915EB5(); };
struct O_00525550_00525550_00525550 { virtual void a0_00525550_00525550(); virtual void a1_00525550_00525550(); virtual void a2(); virtual void a3_00525550_00525550(); virtual void a4_00525550_00525550(); virtual void a5_00525550_00525550(); virtual void a6_00525550_00525550();
    virtual void Set7(int a, void *b);
    virtual int F8(int a);
    virtual void c0_00525550_00525550(); virtual void c1_00525550_00525550(); virtual void c2_00525550_00525550(); virtual void c3_00525550_00525550(); virtual void c4_00525550_00525550(); virtual void c5_00525550_00525550(); virtual void c6_00525550_00525550(); virtual void c7_00525550_00525550(); virtual void c8_00525550_00525550();
    virtual X_00525550_00525550_00525550 *F18(int a); };
int __cdecl FUN_0051d120_00525550_00525550(Y_00525550_00525550_00525550 *y);
void *__cdecl FUN_009133da_00525550_00525550(unsigned n);
#pragma code_seg(".text$00525550")
bool __cdecl F_00525550_00525550_00525550(int a, P_00525550_00525550_00525550 *p, O_00525550_00525550_00525550 *o2, O_00525550_00525550_00525550 *o)
{
    X_00525550_00525550_00525550 *x = o->F18(o->F8(a));
    int r; char flag;
    *(char *)&r = 0;
    int n = FUN_0051d120_00525550_00525550(p->At(0));
    p->At(1)->Get(&flag);
    if (x && n) {
        W_00525550_00525550_00525550 *w = (W_00525550_00525550_00525550 *)FUN_009133da_00525550_00525550(0x2c);
        S_00525550_00525550_00525550 *s = w ? w->Ctor_009134d6() : 0;
        s->AddRef();
        s->Set5(0xac1045ef);
        s->Set11(n);
        s->Set16((unsigned char)flag);
        s->Set21(0);
        (*(G_00525550_00525550_00525550 **)0xb43ccc)->Reg(s, 0);
        s->Release();
        *(char *)&r = 1;
    }
    R_00525550_00525550_00525550 l;
    o2->Set7(1, l.Ctor_00915E8E(r));
    l.Dtor_00915EB5();
    return true;
}
#pragma code_seg()








