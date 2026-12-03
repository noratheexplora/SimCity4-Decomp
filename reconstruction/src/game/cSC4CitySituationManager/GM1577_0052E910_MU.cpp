// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT_0052E910 {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_0052E910(int, int);   // +0x0
    virtual int slot1_0052E910();   // +0x4
    virtual int slot2_0052E910();   // +0x8
    virtual int DoWinProcMessage_0052E910(int, int);   // +0xc
    virtual int DoWinMsg_0052E910(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT_0052E910 {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0052E910(int, int);   // +0x0
    virtual int slot1_0052E910();   // +0x4
    virtual int slot2_0052E910();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT_0052E910 {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_0052E910(int);   // +0x14
    virtual int GetActiveSituation_0052E910();   // +0x18
    virtual int GetCurrentStatus_0052E910();   // +0x1c
    virtual int GetActiveAuto_0052E910();   // +0x20
    virtual int GetCurrentTarget_0052E910();   // +0x24
    virtual int GetCurrentTargetIndex_0052E910();   // +0x28
    virtual int GetNumTargets_0052E910();   // +0x2c
    virtual int GetNumTargetsRemaining_0052E910();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_0052E910();   // +0x34
    virtual int GetCurrentSituationTime_0052E910();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_0052E910();   // +0x3c
    virtual int GetCurrentTargetName_0052E910(int);   // +0x40
    virtual int GetSituationAura_0052E910(int, int);   // +0x44
    virtual int GetSituationMoney_0052E910(int);   // +0x48
    virtual int IsSituationAvailable_0052E910(int);   // +0x4c
    virtual int IsSituationAvailable_20_0052E910(int);   // +0x50
    virtual int InitiateSituationByGuid_0052E910(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_0052E910(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_0052E910(int, int, int);   // +0x5c
    virtual int StartJoyride_0052E910(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_0052E910(int, int);   // +0x64
    virtual int SetMaxCSI_0052E910(int);   // +0x68
    virtual int GetMaxCSI_0052E910();   // +0x6c
    virtual int GetTrackedAutomataCount_0052E910();   // +0x70
    virtual int SetCSIVisible_0052E910(int);   // +0x74
    virtual int GetCSIVisible_0052E910();   // +0x78
    virtual int HandleTuningParametersChanged_0052E910();   // +0x7c
    virtual int CountdownIsInProgress_0052E910();   // +0x80
    virtual int ResetTutorials_0052E910();   // +0x84
    virtual int slot34_0052E910(int);   // +0x88
    virtual int InitiatePlayerDriveMode_0052E910(int);   // +0x8c
    virtual int InitiateSituation_0052E910(int, int, int);   // +0x90
    virtual int ActivateSituation_0052E910();   // +0x94
    virtual int DeactivateSituation_0052E910();   // +0x98
    virtual int EndSituation_0052E910();   // +0x9c
};
struct cISC4CitySituationManager_VT_0052E910 {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount_0052E910(int);   // +0x14
    virtual int GetActiveSituation_0052E910();   // +0x18
    virtual int GetCurrentStatus_0052E910();   // +0x1c
    virtual int GetActiveAuto_0052E910();   // +0x20
    virtual int GetCurrentTarget_0052E910();   // +0x24
    virtual int GetCurrentTargetIndex_0052E910();   // +0x28
    virtual int GetNumTargets_0052E910();   // +0x2c
    virtual int GetNumTargetsRemaining_0052E910();   // +0x30
    virtual int GetCurrentTimeLimitSeconds_0052E910();   // +0x34
    virtual int GetCurrentSituationTime_0052E910();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds_0052E910();   // +0x3c
    virtual int GetCurrentTargetName_0052E910(int);   // +0x40
    virtual int GetSituationAura_0052E910(int, int);   // +0x44
    virtual int GetSituationMoney_0052E910(int);   // +0x48
    virtual int IsSituationAvailable_0052E910(int);   // +0x4c
    virtual int IsSituationAvailable_20_0052E910(int);   // +0x50
    virtual int InitiateSituationByGuid_0052E910(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant_0052E910(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup_0052E910(int, int, int);   // +0x5c
    virtual int StartJoyride_0052E910(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup_0052E910(int, int);   // +0x64
    virtual int SetMaxCSI_0052E910(int);   // +0x68
    virtual int GetMaxCSI_0052E910();   // +0x6c
    virtual int GetTrackedAutomataCount_0052E910();   // +0x70
    virtual int SetCSIVisible_0052E910(int);   // +0x74
    virtual int GetCSIVisible_0052E910();   // +0x78
    virtual int HandleTuningParametersChanged_0052E910();   // +0x7c
    virtual int CountdownIsInProgress_0052E910();   // +0x80
    virtual int ResetTutorials_0052E910();   // +0x84
    virtual int slot34_0052E910(int);   // +0x88
    virtual int InitiatePlayerDriveMode_0052E910(int);   // +0x8c
    virtual int InitiateSituation_0052E910(int, int, int);   // +0x90
    virtual int ActivateSituation_0052E910();   // +0x94
    virtual int DeactivateSituation_0052E910();   // +0x98
    virtual int EndSituation_0052E910();   // +0x9c
};
// ---- end generated types ----
//@@block 0052E910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Rc_0052E910 { V1 virtual void AddRef(); virtual void Release(); };
struct Key { uint a; uint b; uint c; };
struct Dlg_0052E910 { V1 V1 virtual void Release(); virtual Rc_0052E910* s3(); V1 V1 V1 virtual void s7(void*); };
struct Pause_0052E910 { void FUN_005f9320(int, int, int, int); void FUN_005f9360(); };
struct AEMS_0052E910 { V4 V1 V1 virtual void s6(int); };
struct PS_0052E910 { V4 V1 V1 virtual void* s6(); virtual uint s7(); };
struct Sit_0052E910 { V4 V1 virtual PS_0052E910* s5(); };
struct WM_0052E910 { V4 V1 V1 virtual void s6(Rc_0052E910*); V1 V1 V1 virtual void s10(Rc_0052E910*, int); };
struct Main_0052E910 { V16 V16 V4 V1 virtual void s37(void*); V1 V1 V1 virtual void s41(Rc_0052E910*); };
struct Obj_0052E910 { V1 V1 virtual void Release(); V1 V1 V1 V1 virtual void* s7(); };
struct Res_0052E910 { V1 V1 V1 virtual char Get(Key*, uint, Obj_0052E910**, int, int); };
struct Snd_0052E910 { V16 V16 V16 V4 V4 virtual void s56(int); };
extern WM_0052E910* DAT_00b43ce0_0052E910;
extern Res_0052E910* DAT_00b43ca8_0052E910;
extern Snd_0052E910* DAT_00b43dc4_0052E910;
extern void* DAT_00b43dc8_0052E910;
char FUN_005f9480_0052E910(Key*, int, uint, uint, Dlg_0052E910**);
AEMS_0052E910* FUN_00602640_0052E910();
char FUN_005fd480_0052E910(void*, uint, void*);
Main_0052E910* FUN_00913c46_0052E910();
struct View_0052E910 { void FUN_0046d3a0(int, int); };
struct CSM_0052E910 {
    char p0[0x10]; char f10[0xa28 - 0x10]; Rc_0052E910* cur; View_0052E910* view; char p1[0xa48 - 0xa30]; int mode;
    void FUN_0052cc50_0052E910(Rc_0052E910*, void*, Sit_0052E910*);
    void FUN_0052e910(void* a, Sit_0052E910* b);
};
#pragma code_seg(".text$0052E910")
void CSM_0052E910::FUN_0052e910(void* a, Sit_0052E910* b)
{
    Dlg_0052E910* dlg;
    Key key;
    Pause_0052E910 pause;
    uint id;
    if (view)
    {
        view->FUN_0046d3a0(4, 0);
    }
    if (a == 0)
    {
        mode = 5;
    }
    dlg = 0;
    key.a = 0;
    key.b = 0x96a006b0;
    switch (mode)
    {
        default:
        key.c = 0x2bb16d50;
        id = 0xebb16d71;
        break;
        case 2:
        key.c = 0x4bbc080f;
        id = 0xebbc081e;
        break;
        case 1:
        case 5:
        key.c = 0xbbc06b6;
        id = 0xebbc081e;
        break;
    }
    if (FUN_005f9480_0052E910(&key, 0, id, 0x5386d516, &dlg))
    {
        FUN_00602640_0052E910()->s6(0);
        pause.FUN_005f9320(0, 1, 1, 1);
        dlg->s7(f10);
        FUN_0052cc50_0052E910(dlg->s3(), a, b);
        Rc_0052E910* d = dlg->s3();
        Rc_0052E910* o = cur;
        if (d != o)
        {
            if (d)
            {
                d->AddRef();
            }
            cur = d;
            if (o)
            {
                o->Release();
            }
        }
        if (b)
        {
            uint v;
            if (!FUN_005fd480_0052E910(b->s5()->s6(), 0x2be8fbf3, &v))
            {
                v = b->s5()->s7() == 0x480e6151 ? 0x6be8846c : 0x0be8824f;
            }
            Obj_0052E910* obj;
            Key k2;
            k2.a = 0x6534284a;
            k2.b = 0x690f693f;
            k2.c = v;
            obj = 0;
            if (DAT_00b43ca8_0052E910->Get(&k2, 0xa52160f5, &obj, 0, 0))
            {
                int snd;
                if (FUN_005fd480_0052E910(obj->s7(), 0xec1b2361, &snd))
                {
                    DAT_00b43dc4_0052E910->s56(snd);
                }
            }
            if (obj)
            {
                obj->Release();
            }
        }
        WM_0052E910* c_7 = DAT_00b43ce0_0052E910;
        c_7->s10(dlg->s3(), 1);
        {
            Dlg_0052E910* d2 = dlg;
            Main_0052E910* bm = FUN_00913c46_0052E910();
            bm->s41(d2->s3());
        }
        { WM_0052E910* c2 = DAT_00b43ce0_0052E910; c2->s6(dlg->s3()); }
        FUN_00913c46_0052E910()->s37(DAT_00b43dc8_0052E910);
        pause.FUN_005f9360();
    }
    if (dlg)
    {
        dlg->Release();
    }
}
#pragma code_seg()


