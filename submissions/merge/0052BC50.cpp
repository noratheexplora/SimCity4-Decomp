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
struct cISC4Occupant_0052BC50 {
	virtual void v0_0052BC50(); virtual void v1_0052BC50(); virtual void v2_0052BC50(); virtual void v3_0052BC50(); virtual void v4_0052BC50(); virtual void v5_0052BC50(); virtual void v6_0052BC50();
	virtual float GetRadius();          // +0x1c
	virtual void v8_0052BC50(); virtual void v9_0052BC50();
	virtual float GetHoldTime();        // +0x28
	virtual void v11_0052BC50(); virtual void v12_0052BC50(); virtual void v13_0052BC50(); virtual void v14_0052BC50(); virtual void v15_0052BC50(); virtual void v16_0052BC50(); virtual void v17_0052BC50(); virtual void v18_0052BC50(); virtual void v19_0052BC50(); virtual void v20_0052BC50(); virtual void v21_0052BC50(); virtual void v22_0052BC50(); virtual void v23_0052BC50(); virtual void v24_0052BC50(); virtual void v25_0052BC50(); virtual void v26_0052BC50(); virtual void v27_0052BC50(); virtual void v28_0052BC50(); virtual void v29_0052BC50(); virtual void v30_0052BC50(); virtual void v31_0052BC50(); virtual void v32_0052BC50(); virtual void v33_0052BC50(); virtual void v34_0052BC50(); virtual void v35_0052BC50(); virtual void v36_0052BC50(); virtual void v37_0052BC50(); virtual void v38_0052BC50(); virtual void v39_0052BC50(); virtual void v40_0052BC50(); virtual void v41_0052BC50(); virtual void v42_0052BC50(); virtual void v43_0052BC50(); virtual void v44_0052BC50(); virtual void v45_0052BC50(); virtual void v46_0052BC50(); virtual void v47_0052BC50(); virtual void v48_0052BC50(); virtual void v49_0052BC50(); virtual void v50_0052BC50(); virtual void v51_0052BC50();
	virtual float GetTargetDistance();  // +0xd0
};
struct cSC4AdviceView_0052BC50 { void FlashIndicator(int indicator, int on, float period); };
struct G84F_00524660_00524660 {
	char pad_0x000[0x9f4];
	cISC4Occupant_0052BC50 *situation;  // +0x9f4
	char pad_0x9f8[0xa2c - 0x9f8];
	cSC4AdviceView_0052BC50 *view;      // +0xa2c
	int indicator;                      // +0xa30
	char pad_0xa34[0xa48 - 0xa34];
	int status;                         // +0xa48
	char pad_0xa4c[0xa7c - 0xa4c];
	float timeAtTarget;                 // +0xa7c, milliseconds
	float M(float x);
	float GetDistanceToTarget(bool useOccupantPosition);   // 0x526A20
	bool ChooseNextTarget();
	void HandleStatusChanged(int newStatus);
	int CheckDistanceSuccess(float elapsed);
};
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
#pragma code_seg(".text$0052BC50")
int G84F_00524660_00524660::CheckDistanceSuccess(float elapsed)
{
	int newStatus = status;
	float distance = GetDistanceToTarget(false) - situation->GetTargetDistance();
	if (view)
	{
		if (indicator)
			view->FlashIndicator(indicator, 1, M(distance));
	}
	if (distance < situation->GetRadius())
	{
		timeAtTarget += elapsed;
		float seconds = timeAtTarget * 0.001f;
		if (situation->GetHoldTime() <= seconds)
			newStatus = 1;
	}
	else
		timeAtTarget = 0;
	if (newStatus == 1 && ChooseNextTarget())
		newStatus = 3;
	HandleStatusChanged(newStatus);
	return newStatus;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4CitySituationManager/GM1584_00524660_MU.cpp
// merge-vas: 0052BC50
