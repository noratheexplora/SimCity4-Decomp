//@@block 00525330
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_00525330 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00525330(int, int);   // +0x0
    virtual int slot1_00525330();   // +0x4
    virtual int slot2_00525330();   // +0x8
    virtual int DoWinProcMessage_00525330(int, int);   // +0xc
    virtual int DoWinMsg_00525330(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00525330 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00525330(int, int);   // +0x0
    virtual int slot1_00525330();   // +0x4
    virtual int slot2_00525330();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_00525330 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525330(int);   // +0x14
    virtual int GetActiveSituation_00525330();   // +0x18
    virtual int GetCurrentStatus_00525330();   // +0x1c
    virtual int GetActiveAuto_00525330();   // +0x20
    virtual int GetCurrentTarget_00525330();   // +0x24
    virtual int GetCurrentTargetIndex_00525330();   // +0x28
    virtual int GetNumTargets_00525330();   // +0x2c
    virtual int GetNumTargetsRemaining_00525330();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525330();   // +0x34
    virtual int GetCurrentSituationTime_00525330();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525330();   // +0x3c
    virtual int GetCurrentTargetName_00525330(int);   // +0x40
    virtual int GetSituationAura_00525330(int, int);   // +0x44
    virtual int GetSituationMoney_00525330(int);   // +0x48
    virtual int IsSituationAvailable_00525330(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525330(int);   // +0x50
    virtual int InitiateSituationByGuid_00525330(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525330(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525330(int, int, int);   // +0x5c
    virtual int StartJoyride_00525330(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525330(int, int);   // +0x64
    virtual int SetMaxCSI_00525330(int);   // +0x68
    virtual int GetMaxCSI_00525330();   // +0x6c
    virtual int GetTrackedAutomataCount_00525330();   // +0x70
    virtual int SetCSIVisible_00525330(int);   // +0x74
    virtual int GetCSIVisible_00525330();   // +0x78
    virtual int HandleTuningParametersChanged_00525330();   // +0x7c
    virtual int CountdownIsInProgress_00525330();   // +0x80
    virtual int ResetTutorials_00525330();   // +0x84
    virtual int slot34_00525330(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525330(int);   // +0x8c
    virtual int InitiateSituation_00525330(int, int, int);   // +0x90
    virtual int ActivateSituation_00525330();   // +0x94
    virtual int DeactivateSituation_00525330();   // +0x98
    virtual int EndSituation_00525330();   // +0x9c
};
struct cISC4CitySituationManager_VT_00525330 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00525330(int);   // +0x14
    virtual int GetActiveSituation_00525330();   // +0x18
    virtual int GetCurrentStatus_00525330();   // +0x1c
    virtual int GetActiveAuto_00525330();   // +0x20
    virtual int GetCurrentTarget_00525330();   // +0x24
    virtual int GetCurrentTargetIndex_00525330();   // +0x28
    virtual int GetNumTargets_00525330();   // +0x2c
    virtual int GetNumTargetsRemaining_00525330();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00525330();   // +0x34
    virtual int GetCurrentSituationTime_00525330();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00525330();   // +0x3c
    virtual int GetCurrentTargetName_00525330(int);   // +0x40
    virtual int GetSituationAura_00525330(int, int);   // +0x44
    virtual int GetSituationMoney_00525330(int);   // +0x48
    virtual int IsSituationAvailable_00525330(int);   // +0x4c
    virtual int IsSituationAvailable_20_00525330(int);   // +0x50
    virtual int InitiateSituationByGuid_00525330(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00525330(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00525330(int, int, int);   // +0x5c
    virtual int StartJoyride_00525330(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00525330(int, int);   // +0x64
    virtual int SetMaxCSI_00525330(int);   // +0x68
    virtual int GetMaxCSI_00525330();   // +0x6c
    virtual int GetTrackedAutomataCount_00525330();   // +0x70
    virtual int SetCSIVisible_00525330(int);   // +0x74
    virtual int GetCSIVisible_00525330();   // +0x78
    virtual int HandleTuningParametersChanged_00525330();   // +0x7c
    virtual int CountdownIsInProgress_00525330();   // +0x80
    virtual int ResetTutorials_00525330();   // +0x84
    virtual int slot34_00525330(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00525330(int);   // +0x8c
    virtual int InitiateSituation_00525330(int, int, int);   // +0x90
    virtual int ActivateSituation_00525330();   // +0x94
    virtual int DeactivateSituation_00525330();   // +0x98
    virtual int EndSituation_00525330();   // +0x9c
};
// ---- end generated types ----
struct G234I_00525330_00525330 { virtual void v0_00525330(); virtual void v1_00525330(); virtual void Release(); };
struct G234O_00525330_00525330 { virtual void v0_00525330(); virtual void v1_00525330(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5_00525330(); virtual void Slot6(int a); };
struct G234O2_00525330_00525330 { virtual void v0_00525330(); virtual void v1_00525330(); virtual void Release(); };
struct G234R_00525330_00525330 { virtual void v0_00525330(); virtual void v1_00525330(); virtual void v2_00525330(); virtual void v3(); virtual void v4(); virtual void v5_00525330(); virtual void v6_00525330(); virtual void v7_00525330(); virtual void v8_00525330(); virtual void v9_00525330(); virtual void v10_00525330(); virtual void v11_00525330(); virtual void v12_00525330(); virtual void v13_00525330(); virtual void v14_00525330(); virtual void v15_00525330(); virtual void v16_00525330(); virtual void v17_00525330(); virtual void v18_00525330(); virtual void v19_00525330(); virtual void v20_00525330(); virtual void v21_00525330(); virtual void v22_00525330(); virtual void v23_00525330(); virtual void v24_00525330(); virtual void v25_00525330(); virtual void v26_00525330(); virtual void v27_00525330(); virtual void v28_00525330(); virtual void v29_00525330(); virtual void v30_00525330(); virtual void v31_00525330(); virtual void v32_00525330(); virtual void v33_00525330(); virtual void v34_00525330(); virtual void v35_00525330(); virtual void v36_00525330(); virtual void v37_00525330(); virtual void v38_00525330(); virtual void v39_00525330(); virtual void v40_00525330(); virtual void v41_00525330(); virtual void v42_00525330(); virtual void v43_00525330(); virtual void v44_00525330(); virtual void v45_00525330(); virtual void v46_00525330(); virtual void v47_00525330(); virtual void v48_00525330(); virtual void v49_00525330(); virtual void v50_00525330(); virtual void v51_00525330(); virtual void v52_00525330(); virtual void v53_00525330(); virtual void v54_00525330(); virtual void v55_00525330(); virtual void v56_00525330(); virtual void v57_00525330(); virtual void v58_00525330(); virtual void v59_00525330(); virtual void v60_00525330(); virtual void v61_00525330(); virtual void v62_00525330(); virtual void v63_00525330(); virtual void v64_00525330(); virtual void v65_00525330(); virtual void v66_00525330(); virtual void v67_00525330(); virtual void v68_00525330(); virtual void v69_00525330(); virtual void v70_00525330(); virtual void v71_00525330(); virtual void v72_00525330(); virtual void v73_00525330(); virtual void v74_00525330(); virtual void v75_00525330(); virtual void v76_00525330(); virtual void v77_00525330(); virtual void v78_00525330(); virtual void v79_00525330(); virtual void v80_00525330(); virtual void v81_00525330(); virtual void v82_00525330(); virtual void v83_00525330(); virtual void v84_00525330(); virtual void v85_00525330(); virtual void v86_00525330(); virtual void v87_00525330(); virtual void v88_00525330(); virtual void v89_00525330(); virtual void v90_00525330(); virtual G234I_00525330_00525330* Get(); };
struct G234S_00525330_00525330 { virtual void v0_00525330(); virtual void v1_00525330(); virtual void v2_00525330(); virtual void v3(); virtual void v4(); virtual void v5_00525330(); virtual void v6_00525330(); virtual void v7_00525330(); virtual void v8_00525330(); virtual void v9_00525330(); virtual void v10_00525330(); virtual void v11_00525330(); virtual void v12_00525330(); virtual void v13_00525330(); virtual void v14_00525330(); virtual void v15_00525330(); virtual void v16_00525330(); virtual void v17_00525330(); virtual void v18_00525330(); virtual void v19_00525330(); virtual void v20_00525330(); virtual void v21_00525330(); virtual void v22_00525330(); virtual void v23_00525330(); virtual void v24_00525330(); virtual void v25_00525330(); virtual void v26_00525330(); virtual void v27_00525330(); virtual void v28_00525330(); virtual void v29_00525330(); virtual void v30_00525330(); virtual void v31_00525330(); virtual void v32_00525330(); virtual void v33_00525330(); virtual void v34_00525330(); virtual void v35_00525330(); virtual void v36_00525330(); virtual void v37_00525330(); virtual void v38_00525330(); virtual void v39_00525330(); virtual void v40_00525330(); virtual void v41_00525330(); virtual void v42_00525330(); virtual void v43_00525330(); virtual void v44_00525330(); virtual void v45_00525330(); virtual void v46_00525330(); virtual void v47_00525330(); virtual void v48_00525330(); virtual void v49_00525330(); virtual void v50_00525330(); virtual void v51_00525330(); virtual void v52_00525330(); virtual void v53_00525330(); virtual void v54_00525330(); virtual void v55_00525330(); virtual void v56_00525330(); virtual void v57_00525330(); virtual void v58_00525330(); virtual void v59_00525330(); virtual void v60_00525330(); virtual void v61_00525330(); virtual void v62_00525330(); virtual void v63_00525330(); virtual void v64_00525330(); virtual void v65_00525330(); virtual void v66_00525330(); virtual void v67_00525330(); virtual void v68_00525330(); virtual void v69_00525330(); virtual void v70_00525330(); virtual void v71_00525330(); virtual void v72_00525330(); virtual void v73_00525330(); virtual void v74_00525330(); virtual void v75_00525330(); virtual void v76_00525330(); virtual void v77_00525330(); virtual void v78_00525330(); virtual void v79_00525330(); virtual void v80_00525330(); virtual void v81_00525330(); virtual void v82_00525330(); virtual void v83_00525330(); virtual void v84_00525330(); virtual void v85_00525330(); virtual void v86_00525330(); virtual void v87_00525330(); virtual void v88_00525330(); virtual void v89_00525330(); virtual void v90_00525330(); virtual void v91_00525330(); virtual void v92_00525330(); virtual void v93_00525330(); virtual void v94_00525330(); virtual void v95_00525330(); virtual void v96_00525330(); virtual void v97_00525330(); virtual void v98_00525330(); virtual void v99_00525330(); virtual void v100_00525330(); virtual void v101_00525330(); virtual void v102_00525330(); virtual void v103_00525330(); virtual void v104_00525330(); virtual void v105_00525330(); virtual void v106_00525330(); virtual void v107_00525330(); virtual void v108_00525330(); virtual void v109_00525330(); virtual void v110_00525330(); virtual void v111_00525330(); virtual void v112_00525330(); virtual bool Query(unsigned id, void* out); virtual void Slot114(unsigned id, int a); };
struct G234Sv_00525330_00525330 { virtual void v0_00525330(); virtual void v1_00525330(); virtual void v2_00525330(); virtual void v3(); virtual void v4(); virtual void v5_00525330(); virtual void v6_00525330(); virtual void v7_00525330(); virtual void v8_00525330(); virtual void Slot9(int a, void* s, int b); };
struct G234Sw_00525330_00525330 { virtual void v0_00525330(); virtual void v1_00525330(); virtual void v2_00525330(); virtual void v3(); virtual void v4(); virtual void v5_00525330(); virtual void v6_00525330(); virtual void v7_00525330(); virtual void v8_00525330(); virtual void v9_00525330(); virtual void v10_00525330(); virtual void v11_00525330(); virtual void v12_00525330(); virtual void v13_00525330(); virtual void v14_00525330(); virtual void v15_00525330(); virtual void v16_00525330(); virtual void v17_00525330(); virtual void v18_00525330(); virtual void v19_00525330(); virtual void v20_00525330(); virtual void v21_00525330(); virtual void v22_00525330(); virtual void Slot23(void* s); };
G234Sv_00525330_00525330* G234_Svc_00913C46_00525330();
G234Sw_00525330_00525330* G234_Svc2_00913C46_00525330();
struct G234_00525330_00525330 {
	char pad[0xa1c]; G234O_00525330_00525330* f1; char pad2[8]; G234S_00525330_00525330* f2;
	void EndDialog(G234S_00525330_00525330* s);
};
#pragma code_seg(".text$00525330")
template<class T> inline void Rel_00525330(T*& p) { if (p) { T* t = p; p = 0; ((G234I_00525330_00525330*)t)->Release(); } }
void G234_00525330_00525330::EndDialog(G234S_00525330_00525330* s)
{
    if (f1)
    {
        f1->Slot6(0);
        if (f1)
        {
            G234O_00525330_00525330* t = f1;
            f1 = 0;
            t->Release();
        }
    }
    G234R_00525330_00525330* r = 0;
    if (s->Query(0xea9f13c0, &r))
    {
        G234I_00525330_00525330* x = r->Get();
        G234I_00525330_00525330* c_4 = x;
        if (c_4)
        {
            x->Release();
        }
        s->Slot114(0xea9f13c0, 0);
    }
    G234R_00525330_00525330* r2 = 0;
    if (s->Query(0x8bb696c1, &r2))
    {
        G234I_00525330_00525330* x = r2->Get();
        if (x)
        {
            x->Release();
        }
        s->Slot114(0x8bb696c1, 0);
    }
    if (s == f2)
    {
        Rel_00525330(f2);
    }
    G234_Svc_00913C46_00525330()->Slot9(0xf, s, 0);
    G234_Svc2_00913C46_00525330()->Slot23(s);
}
#pragma code_seg()








