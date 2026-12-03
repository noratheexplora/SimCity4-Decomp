// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_00527040 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_00527040(int, int);   // +0x0
    virtual int slot1_00527040();   // +0x4
    virtual int slot2_00527040();   // +0x8
    virtual int DoWinProcMessage_00527040(int, int);   // +0xc
    virtual int DoWinMsg_00527040(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_00527040 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00527040(int, int);   // +0x0
    virtual int slot1_00527040();   // +0x4
    virtual int slot2_00527040();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_00527040 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00527040(int);   // +0x14
    virtual int GetActiveSituation_00527040();   // +0x18
    virtual int GetCurrentStatus_00527040();   // +0x1c
    virtual int GetActiveAuto_00527040();   // +0x20
    virtual int GetCurrentTarget_00527040();   // +0x24
    virtual int GetCurrentTargetIndex_00527040();   // +0x28
    virtual int GetNumTargets_00527040();   // +0x2c
    virtual int GetNumTargetsRemaining_00527040();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00527040();   // +0x34
    virtual int GetCurrentSituationTime_00527040();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00527040();   // +0x3c
    virtual int GetCurrentTargetName_00527040(int);   // +0x40
    virtual int GetSituationAura_00527040(int, int);   // +0x44
    virtual int GetSituationMoney_00527040(int);   // +0x48
    virtual int IsSituationAvailable_00527040(int);   // +0x4c
    virtual int IsSituationAvailable_20_00527040(int);   // +0x50
    virtual int InitiateSituationByGuid_00527040(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00527040(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00527040(int, int, int);   // +0x5c
    virtual int StartJoyride_00527040(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00527040(int, int);   // +0x64
    virtual int SetMaxCSI_00527040(int);   // +0x68
    virtual int GetMaxCSI_00527040();   // +0x6c
    virtual int GetTrackedAutomataCount_00527040();   // +0x70
    virtual int SetCSIVisible_00527040(int);   // +0x74
    virtual int GetCSIVisible_00527040();   // +0x78
    virtual int HandleTuningParametersChanged_00527040();   // +0x7c
    virtual int CountdownIsInProgress_00527040();   // +0x80
    virtual int ResetTutorials_00527040();   // +0x84
    virtual int slot34_00527040(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00527040(int);   // +0x8c
    virtual int InitiateSituation_00527040(int, int, int);   // +0x90
    virtual int ActivateSituation_00527040();   // +0x94
    virtual int DeactivateSituation_00527040();   // +0x98
    virtual int EndSituation_00527040();   // +0x9c
};
struct cISC4CitySituationManager_VT_00527040 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_00527040(int);   // +0x14
    virtual int GetActiveSituation_00527040();   // +0x18
    virtual int GetCurrentStatus_00527040();   // +0x1c
    virtual int GetActiveAuto_00527040();   // +0x20
    virtual int GetCurrentTarget_00527040();   // +0x24
    virtual int GetCurrentTargetIndex_00527040();   // +0x28
    virtual int GetNumTargets_00527040();   // +0x2c
    virtual int GetNumTargetsRemaining_00527040();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_00527040();   // +0x34
    virtual int GetCurrentSituationTime_00527040();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_00527040();   // +0x3c
    virtual int GetCurrentTargetName_00527040(int);   // +0x40
    virtual int GetSituationAura_00527040(int, int);   // +0x44
    virtual int GetSituationMoney_00527040(int);   // +0x48
    virtual int IsSituationAvailable_00527040(int);   // +0x4c
    virtual int IsSituationAvailable_20_00527040(int);   // +0x50
    virtual int InitiateSituationByGuid_00527040(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_00527040(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_00527040(int, int, int);   // +0x5c
    virtual int StartJoyride_00527040(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_00527040(int, int);   // +0x64
    virtual int SetMaxCSI_00527040(int);   // +0x68
    virtual int GetMaxCSI_00527040();   // +0x6c
    virtual int GetTrackedAutomataCount_00527040();   // +0x70
    virtual int SetCSIVisible_00527040(int);   // +0x74
    virtual int GetCSIVisible_00527040();   // +0x78
    virtual int HandleTuningParametersChanged_00527040();   // +0x7c
    virtual int CountdownIsInProgress_00527040();   // +0x80
    virtual int ResetTutorials_00527040();   // +0x84
    virtual int slot34_00527040(int);   // +0x88
    virtual int InitiatePlayerDriveMode_00527040(int);   // +0x8c
    virtual int InitiateSituation_00527040(int, int, int);   // +0x90
    virtual int ActivateSituation_00527040();   // +0x94
    virtual int DeactivateSituation_00527040();   // +0x98
    virtual int EndSituation_00527040();   // +0x9c
};
// ---- end generated types ----
//@@block 00527040
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Strm_527_00527040 { V4 V1 V1 V1 virtual void s7(unsigned short); V1 virtual void s9(unsigned); V4 V4 virtual bool s18(); };
typedef std::hash_map<unsigned long, unsigned short> HSet_527_00527040;
int __cdecl Out_005d9fd0_00527040(Strm_527_00527040 *s, unsigned char b);
struct Mgr_527_00527040 {
    char p[0x9e4]; unsigned char b9e4; char q[0xa28 - 0x9e5]; HSet_527_00527040 set;
    bool Write(Strm_527_00527040 *s);
};
#pragma code_seg(".text$00527040")
bool Mgr_527_00527040::Write(Strm_527_00527040 *s)
{
    s->s7(2);
    s->s9(*(unsigned *)((char *)this + 0xa38));
    HSet_527_00527040::iterator it;
    for (it = set.begin(); it != set.end(); ++it)
    {
        unsigned short c = (*it).second;
        s->s9((*it).first);
        s->s7(c);
    }
    Out_005d9fd0_00527040(s, b9e4);
    return !s->s18();
}
#pragma code_seg()

