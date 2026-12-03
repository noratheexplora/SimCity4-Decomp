// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_005256E0 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_005256E0(int, int);   // +0x0
    virtual int slot1_005256E0();   // +0x4
    virtual int slot2_005256E0();   // +0x8
    virtual int DoWinProcMessage_005256E0(int, int);   // +0xc
    virtual int DoWinMsg_005256E0(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_005256E0 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005256E0(int, int);   // +0x0
    virtual int slot1_005256E0();   // +0x4
    virtual int slot2_005256E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_005256E0 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_005256E0(int);   // +0x14
    virtual int GetActiveSituation_005256E0();   // +0x18
    virtual int GetCurrentStatus_005256E0();   // +0x1c
    virtual int GetActiveAuto_005256E0();   // +0x20
    virtual int GetCurrentTarget_005256E0();   // +0x24
    virtual int GetCurrentTargetIndex_005256E0();   // +0x28
    virtual int GetNumTargets_005256E0();   // +0x2c
    virtual int GetNumTargetsRemaining_005256E0();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_005256E0();   // +0x34
    virtual int GetCurrentSituationTime_005256E0();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_005256E0();   // +0x3c
    virtual int GetCurrentTargetName_005256E0(int);   // +0x40
    virtual int GetSituationAura_005256E0(int, int);   // +0x44
    virtual int GetSituationMoney_005256E0(int);   // +0x48
    virtual int IsSituationAvailable_005256E0(int);   // +0x4c
    virtual int IsSituationAvailable_20_005256E0(int);   // +0x50
    virtual int InitiateSituationByGuid_005256E0(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_005256E0(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_005256E0(int, int, int);   // +0x5c
    virtual int StartJoyride_005256E0(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_005256E0(int, int);   // +0x64
    virtual int SetMaxCSI_005256E0(int);   // +0x68
    virtual int GetMaxCSI_005256E0();   // +0x6c
    virtual int GetTrackedAutomataCount_005256E0();   // +0x70
    virtual int SetCSIVisible_005256E0(int);   // +0x74
    virtual int GetCSIVisible_005256E0();   // +0x78
    virtual int HandleTuningParametersChanged_005256E0();   // +0x7c
    virtual int CountdownIsInProgress_005256E0();   // +0x80
    virtual int ResetTutorials_005256E0();   // +0x84
    virtual int slot34_005256E0(int);   // +0x88
    virtual int InitiatePlayerDriveMode_005256E0(int);   // +0x8c
    virtual int InitiateSituation_005256E0(int, int, int);   // +0x90
    virtual int ActivateSituation_005256E0();   // +0x94
    virtual int DeactivateSituation_005256E0();   // +0x98
    virtual int EndSituation_005256E0();   // +0x9c
};
struct cISC4CitySituationManager_VT_005256E0 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_005256E0(int);   // +0x14
    virtual int GetActiveSituation_005256E0();   // +0x18
    virtual int GetCurrentStatus_005256E0();   // +0x1c
    virtual int GetActiveAuto_005256E0();   // +0x20
    virtual int GetCurrentTarget_005256E0();   // +0x24
    virtual int GetCurrentTargetIndex_005256E0();   // +0x28
    virtual int GetNumTargets_005256E0();   // +0x2c
    virtual int GetNumTargetsRemaining_005256E0();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_005256E0();   // +0x34
    virtual int GetCurrentSituationTime_005256E0();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_005256E0();   // +0x3c
    virtual int GetCurrentTargetName_005256E0(int);   // +0x40
    virtual int GetSituationAura_005256E0(int, int);   // +0x44
    virtual int GetSituationMoney_005256E0(int);   // +0x48
    virtual int IsSituationAvailable_005256E0(int);   // +0x4c
    virtual int IsSituationAvailable_20_005256E0(int);   // +0x50
    virtual int InitiateSituationByGuid_005256E0(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_005256E0(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_005256E0(int, int, int);   // +0x5c
    virtual int StartJoyride_005256E0(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_005256E0(int, int);   // +0x64
    virtual int SetMaxCSI_005256E0(int);   // +0x68
    virtual int GetMaxCSI_005256E0();   // +0x6c
    virtual int GetTrackedAutomataCount_005256E0();   // +0x70
    virtual int SetCSIVisible_005256E0(int);   // +0x74
    virtual int GetCSIVisible_005256E0();   // +0x78
    virtual int HandleTuningParametersChanged_005256E0();   // +0x7c
    virtual int CountdownIsInProgress_005256E0();   // +0x80
    virtual int ResetTutorials_005256E0();   // +0x84
    virtual int slot34_005256E0(int);   // +0x88
    virtual int InitiatePlayerDriveMode_005256E0(int);   // +0x8c
    virtual int InitiateSituation_005256E0(int, int, int);   // +0x90
    virtual int ActivateSituation_005256E0();   // +0x94
    virtual int DeactivateSituation_005256E0();   // +0x98
    virtual int EndSituation_005256E0();   // +0x9c
};
// ---- end generated types ----
//@@block 005256E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Xf13_005256E0 { unsigned char f0, f1; char pad[2]; float m[9]; float p[3]; float s; };
struct Vec13_005256E0 { float x, y, z; };
struct Cam13_005256E0 { V4 V4 V4 V1 V1 V1 virtual bool f15(int a); };
struct Obj13_005256E0 { V4 V1 virtual bool f5(); virtual bool f6(); V4 V4 virtual void GetXf(Xf13_005256E0* t); };
struct Obj13b_005256E0 { V4 V1 V1 V1 virtual void f7(Vec13_005256E0* v); };
struct C13_005256E0 { char p[0x9f4]; Cam13_005256E0* c; char p2[0x54]; Obj13b_005256E0* b; char p3[0x4c]; Obj13_005256E0* o; bool f(Vec13_005256E0* out); };
#pragma code_seg(".text$005256E0")
bool C13_005256E0::f(Vec13_005256E0* out)
{
    bool result = false;
    Cam13_005256E0* cam = c;
    if (cam)
    {
        if (cam->f15(8))
        {
            Obj13_005256E0* oo = o;
            if (oo && oo->f5() && !o->f6())
            {
                Xf13_005256E0 t;
                t.m[0] = 1.0f;
                t.m[3] = 0;
                t.m[6] = 0;
                t.m[1] = 0;
                t.m[4] = 1.0f;
                t.m[7] = 0;
                t.m[2] = 0;
                t.m[5] = 0;
                t.m[8] = 1.0f;
                t.s = 1.0f;
                t.p[0] = 0;
                t.p[1] = 0;
                t.p[2] = 0;
                t.f1 = 0;
                t.f0 = 0;
                o->GetXf(&t);
                out->x = t.p[0];
                out->y = t.p[1];
                out->z = t.p[2];
                result = true;
            }
        }
        else
        {
            Obj13b_005256E0* bb = b;
            if (bb)
            {
                bb->f7(out);
                result = true;
            }
        }
    }
    return result;
}
#pragma code_seg()







