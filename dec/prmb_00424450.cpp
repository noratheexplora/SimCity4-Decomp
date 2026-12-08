// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationAdvice_00a84520_VT {        // vtable 00a84520, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4CitySituationAdvice_00a84538_VT {        // vtable 00a84538, 31 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Clone(int);   // +0x14
    virtual int GetMood();   // +0x18
    virtual int GetPriority();   // +0x1c
    virtual int GetTrigger();   // +0x20
    virtual int GetTriggerString();   // +0x24
    virtual int GetCameraControl();   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int SetRouteInfo__folded_generic_setter__ecx_74h__(int);   // +0x30
    virtual int GetSessionID();   // +0x34
    virtual int SetFlags(int, int);   // +0x38
    virtual int CheckFlags(int);   // +0x3c
    virtual int GetGDriver();   // +0x40
    virtual int GetPoweredGrid();   // +0x44
    virtual int GetTextTitle();   // +0x48
    virtual int GetTextTitleGUID();   // +0x4c
    virtual int GetTextMessage();   // +0x50
    virtual int GetTextMessageGUID();   // +0x54
    virtual int DoLink(int);   // +0x58
    virtual int NotifyGlobalEffectTriggerChanged();   // +0x5c
    virtual int SetEventSubject(int);   // +0x60
    virtual int GetEventSubject();   // +0x64
    virtual int GetEventID();   // +0x68
    virtual int GetCommandID();   // +0x6c
    virtual int UpdateText();   // +0x70
    virtual int slot29();   // +0x74
    virtual int refresh_text();   // +0x78
};
struct cSC4CitySituationAdvice_00a845b8_VT {        // vtable 00a845b8, 56 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int operator__();   // +0xc
    virtual int GetSuccessCondition();   // +0x10
    virtual int GetSuccessConditionText(int);   // +0x14
    virtual int GetTimeLimit();   // +0x18
    virtual int GetSuccessDistance();   // +0x1c
    virtual int GetMinTargetDistance();   // +0x20
    virtual int GetMaxTargetDistance();   // +0x24
    virtual int GetSuccessTimeout();   // +0x28
    virtual int GetDelayAfterDisabled();   // +0x2c
    virtual int GetAutomataGroups();   // +0x30
    virtual int GetTargetGroups();   // +0x34
    virtual int GetSituationFlags();   // +0x38
    virtual int CheckSituationFlag(int);   // +0x3c
    virtual int GetTargetSequence();   // +0x40
    virtual int HasTargetSequence();   // +0x44
    virtual int GetActiveStyles();   // +0x48
    virtual int HasEvadeList();   // +0x4c
    virtual int GetEvadeDistance();   // +0x50
    virtual int GetEvadeTimeout();   // +0x54
    virtual int GetSuccessText();   // +0x58
    virtual int GetFailureText();   // +0x5c
    virtual int GetProgressText(int);   // +0x60
    virtual int GetSituationImageId();   // +0x64
    virtual int GetSuccessImageId();   // +0x68
    virtual int GetSuccessMood();   // +0x6c
    virtual int GetFailureImageId();   // +0x70
    virtual int GetFailureMood();   // +0x74
    virtual int GetPollutionSimulator();   // +0x78
    virtual int GetEvilTwinGuid();   // +0x7c
    virtual int GetRewardGuid();   // +0x80
    virtual int GetRewardProgressText();   // +0x84
    virtual int GetRewardUnlockedText();   // +0x88
    virtual int GetRewardUnlockedImageId();   // +0x8c
    virtual int GetOccupantManager();   // +0x90
    virtual int GetPropManager();   // +0x94
    virtual int GetZoneManager();   // +0x98
    virtual int GetZoneDeveloper();   // +0x9c
    virtual int GetCoverageRect();   // +0xa0
    virtual int GetCellCoverageList();   // +0xa4
    virtual int GetHitTestResultData();   // +0xa8
    virtual int GetPropDeveloper();   // +0xac
    virtual int GetNetworkLotManager();   // +0xb0
    virtual int GetCoverageSuccessPct(int);   // +0xb4
    virtual int GetSuccessAura(int, int);   // +0xb8
    virtual int GetSuccessEffectName(int);   // +0xbc
    virtual int GetSuccessMoney(int);   // +0xc0
    virtual int GetFailureAura(int, int);   // +0xc4
    virtual int GetFailureEffectName(int);   // +0xc8
    virtual int GetFailureMoney(int);   // +0xcc
    virtual int GetActiveRadius();   // +0xd0
    virtual int IsAutomatonRelevant(int);   // +0xd4
    virtual int IsGroupRelevant(int);   // +0xd8
    virtual int UpdateSituationFields();   // +0xdc
};
// ---- end generated types ----
//@@block 00424450
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct StrA445 { char *b, *e, *eos; void assign_00408a70(char *, char *, void *); };
struct Elem445 { V4 V1 virtual char *Str(); char *b, *e, *eos; int n; };
struct EVec445 { Elem445 *b, *e, *eos; void dtor_00419140(); int _pad_prm[12]; };
struct Adv445 {
    void *vt; StrA445 s;
    void ctor_00603000();
    void FromScriptText_004179f0(char *, int);
    char Load_00603300(int, int);
    short Set_00424380(Elem445 *);
    char ConvertTokens_00602fb0(int, int);
};
struct Lua445 { V4 V1 V1 virtual int GetTop(); virtual void SetTop(int); V16 V16 V1 V1 V1 virtual void Push(int); };
extern unsigned DAT_00b20db8;
extern Adv445 DAT_00b20d98;
extern void *PTR_FUN_00a812f8;
extern Lua445 *DAT_00b43ce8;
void __cdecl FUN_00a7a300();
int __cdecl FUN_009ef059(void (__cdecl *)());
void *__cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
char __cdecl FUN_005fb6a0(Lua445 *, const char *, int);
char __cdecl FUN_005fce90(Lua445 *, EVec445 *, int);
struct Adv445C {
    char p0[0x198]; int ref;
    Adv445 *GetProgressText(unsigned short n);
};
#pragma code_seg(".text$00424450")
Adv445 *Adv445C::GetProgressText(unsigned short n)
{
    unsigned cnt;
    Lua445 *L;
    if (!(*(char *)&DAT_00b20db8 & 1))
    {
        DAT_00b20db8 |= 1;
        DAT_00b20d98.ctor_00603000();
        DAT_00b20d98.vt = &PTR_FUN_00a812f8;
        FUN_009ef059(FUN_00a7a300);
    }
    char *p = (char *)FUN_0090cf54(8);
    unsigned short i = n;
    *p = 0;
    DAT_00b20d98.s.assign_00408a70(p, p, &n);
    FUN_0090cf63(p);
    if (i > 0)
    {
        i--;
        if (ref != -2)
        {
            L = DAT_00b43ce8;
            if (L)
            {
                int top = L->GetTop();
                L->Push(ref);
                int t2 = L->GetTop();
                if (t2 != top && FUN_005fb6a0(L, "progress_text", t2))
                {
                    EVec445 v;
                    v.b = 0;
                    v.e = 0;
                    FUN_005fce90(L, &v, -1);
                    cnt = v.e - v.b;
                    if (cnt <= i)
                    {
                        i = 0;
                    }
                    if (i < cnt)
                    {
                        DAT_00b20d98.FromScriptText_004179f0(v.b[i].Str(), v.b[i].e - v.b[i].b);
                        if (!DAT_00b20d98.Load_00603300(1, 1))
                        {
                            DAT_00b20d98.Set_00424380(&v.b[i]);
                            DAT_00b20d98.ConvertTokens_00602fb0(0, 1);
                        }
                    }
                    v.dtor_00419140();
                    v.eos = 0;
                }
                L->SetTop(top);
            }
        }
    }
    return &DAT_00b20d98;
}
#pragma code_seg()
