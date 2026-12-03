// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_00524660 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00524660(int, int);   // +0x0
    virtual int slot1_00524660();   // +0x4
    virtual int slot2_00524660();   // +0x8
    virtual int DoWinProcMessage_00524660(int, int);   // +0xc
    virtual int DoWinMsg_00524660(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00524660 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00524660(int, int);   // +0x0
    virtual int slot1_00524660();   // +0x4
    virtual int slot2_00524660();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_00524660 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00524660(int);   // +0x14
    virtual int GetActiveSituation_00524660();   // +0x18
    virtual int GetCurrentStatus_00524660();   // +0x1c
    virtual int GetActiveAuto_00524660();   // +0x20
    virtual int GetCurrentTarget_00524660();   // +0x24
    virtual int GetCurrentTargetIndex_00524660();   // +0x28
    virtual int GetNumTargets_00524660();   // +0x2c
    virtual int GetNumTargetsRemaining_00524660();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00524660();   // +0x34
    virtual int GetCurrentSituationTime_00524660();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00524660();   // +0x3c
    virtual int GetCurrentTargetName_00524660(int);   // +0x40
    virtual int GetSituationAura_00524660(int, int);   // +0x44
    virtual int GetSituationMoney_00524660(int);   // +0x48
    virtual int IsSituationAvailable_00524660(int);   // +0x4c
    virtual int IsSituationAvailable_20_00524660(int);   // +0x50
    virtual int InitiateSituationByGuid_00524660(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00524660(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00524660(int, int, int);   // +0x5c
    virtual int StartJoyride_00524660(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00524660(int, int);   // +0x64
    virtual int SetMaxCSI_00524660(int);   // +0x68
    virtual int GetMaxCSI_00524660();   // +0x6c
    virtual int GetTrackedAutomataCount_00524660();   // +0x70
    virtual int SetCSIVisible_00524660(int);   // +0x74
    virtual int GetCSIVisible_00524660();   // +0x78
    virtual int HandleTuningParametersChanged_00524660();   // +0x7c
    virtual int CountdownIsInProgress_00524660();   // +0x80
    virtual int ResetTutorials_00524660();   // +0x84
    virtual int slot34_00524660(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00524660(int);   // +0x8c
    virtual int InitiateSituation_00524660(int, int, int);   // +0x90
    virtual int ActivateSituation_00524660();   // +0x94
    virtual int DeactivateSituation_00524660();   // +0x98
    virtual int EndSituation_00524660();   // +0x9c
};
struct cISC4CitySituationManager_VT_00524660 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00524660(int);   // +0x14
    virtual int GetActiveSituation_00524660();   // +0x18
    virtual int GetCurrentStatus_00524660();   // +0x1c
    virtual int GetActiveAuto_00524660();   // +0x20
    virtual int GetCurrentTarget_00524660();   // +0x24
    virtual int GetCurrentTargetIndex_00524660();   // +0x28
    virtual int GetNumTargets_00524660();   // +0x2c
    virtual int GetNumTargetsRemaining_00524660();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00524660();   // +0x34
    virtual int GetCurrentSituationTime_00524660();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00524660();   // +0x3c
    virtual int GetCurrentTargetName_00524660(int);   // +0x40
    virtual int GetSituationAura_00524660(int, int);   // +0x44
    virtual int GetSituationMoney_00524660(int);   // +0x48
    virtual int IsSituationAvailable_00524660(int);   // +0x4c
    virtual int IsSituationAvailable_20_00524660(int);   // +0x50
    virtual int InitiateSituationByGuid_00524660(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00524660(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00524660(int, int, int);   // +0x5c
    virtual int StartJoyride_00524660(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00524660(int, int);   // +0x64
    virtual int SetMaxCSI_00524660(int);   // +0x68
    virtual int GetMaxCSI_00524660();   // +0x6c
    virtual int GetTrackedAutomataCount_00524660();   // +0x70
    virtual int SetCSIVisible_00524660(int);   // +0x74
    virtual int GetCSIVisible_00524660();   // +0x78
    virtual int HandleTuningParametersChanged_00524660();   // +0x7c
    virtual int CountdownIsInProgress_00524660();   // +0x80
    virtual int ResetTutorials_00524660();   // +0x84
    virtual int slot34_00524660(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00524660(int);   // +0x8c
    virtual int InitiateSituation_00524660(int, int, int);   // +0x90
    virtual int ActivateSituation_00524660();   // +0x94
    virtual int DeactivateSituation_00524660();   // +0x98
    virtual int EndSituation_00524660();   // +0x9c
};
// ---- end generated types ----
//@@block 00524660
extern float DAT_00a97d78, DAT_00a97d74, DAT_00a97c24, DAT_00a97c28_00524660;
struct G84F_00524660_00524660 { float M(float x); };
#pragma code_seg(".text$00524660")
float G84F_00524660_00524660::M(float x)
{
	float v = x * 0.004f;
	v = v * 0.3f + 0.2f;
	if (v < 0.2f) return 0.2f;
	if (v > 0.5f) return 0.5f;
	return v;
}
#pragma code_seg()






