// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Pedestrian_00a9a610_VT_00545F20 {        // vtable 00a9a610, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00545F20(int, int);   // +0x0
    virtual int slot1_00545F20();   // +0x4
    virtual int slot2_00545F20();   // +0x8
    virtual int HasProperty_00545F20(int);   // +0xc
    virtual int GetPropertyList_00545F20(int);   // +0x10
    virtual int GetProperty_00545F20(int, int, int);   // +0x14
    virtual int GetProperty_6_00545F20(int, int, int);   // +0x18
    virtual int GetProperty_7_00545F20(int, int);   // +0x1c
    virtual int GetProperty_8_00545F20(int, int);   // +0x20
    virtual int GetProperty_9_00545F20(int);   // +0x24
    virtual int AddProperty_00545F20(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00545F20(int, int, int);   // +0x2c
    virtual int AddProperty_12_00545F20(int, int, int);   // +0x30
    virtual int AddProperty_13_00545F20(int, int, int);   // +0x34
    virtual int AddProperty_14_00545F20(int, int, int);   // +0x38
    virtual int AddProperty_15_00545F20(int, int);   // +0x3c
    virtual int CopyAddProperty_00545F20(int, int);   // +0x40
    virtual int RemoveProperty_00545F20(int, int);   // +0x44
    virtual int RemoveAllProperties_00545F20(int);   // +0x48
    virtual int EnumProperties_00545F20(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00545F20(int, int);   // +0x50
    virtual int CompactProperties_00545F20();   // +0x54
    virtual int slot22_00545F20(int);   // +0x58
    virtual int slot23_00545F20(int);   // +0x5c
    virtual int slot24_00545F20(int);   // +0x60
};
struct cSC4Pedestrian_00a9a674_VT_00545F20 {        // vtable 00a9a674, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00545F20(int, int);   // +0x0
    virtual int slot1_00545F20();   // +0x4
    virtual int slot2_00545F20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Pedestrian_00a9a690_VT_00545F20 {        // vtable 00a9a690, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00545F20(int, int);   // +0x0
    virtual int slot1_00545F20();   // +0x4
    virtual int slot2_00545F20();   // +0x8
    virtual int slot3_00545F20();   // +0xc
    virtual int slot4_00545F20();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00545F20();   // +0x18
    virtual int GetTractCountZ_00545F20();   // +0x1c
    virtual int slot8_00545F20(int);   // +0x20
    virtual int slot9_00545F20(int);   // +0x24
    virtual int GetBoundingBox_00545F20(int, int);   // +0x28
    virtual int GetBoundingCityCells_00545F20(int);   // +0x2c
    virtual int SetRemovalFlags_00545F20(int);   // +0x30
    virtual int UnsetRemovalFlags_00545F20(int);   // +0x34
    virtual int CanRemove_00545F20(int);   // +0x38
    virtual int slot15_00545F20(int, int);   // +0x3c
    virtual int GetHighlight_00545F20();   // +0x40
    virtual int SetHighlight_00545F20(int, int);   // +0x44
    virtual int SetVisibility_00545F20(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00545F20();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00545F20();   // +0x50
    virtual int SetPlaceableObject_00545F20(int);   // +0x54
    virtual int IsOccupantGroup_00545F20(int);   // +0x58
    virtual int AddOccupantGroup_00545F20(int);   // +0x5c
    virtual int GetOccupantGroups_00545F20(int);   // +0x60
    virtual int GetOccupantManagerBBox_00545F20(int);   // +0x64
    virtual int SetOccupantManagerBBox_00545F20(int);   // +0x68
    virtual int CanHandleOccupant_00545F20(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00545F20(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00545F20(int);   // +0x78
    virtual int ClearFlag_00545F20(int);   // +0x7c
    virtual int IsFlagSet_00545F20(int);   // +0x80
    virtual int GetFlags_00545F20();   // +0x84
};
struct cISC4Automaton_VT_00545F20 {        // interface of cSC4Pedestrian, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_00545F20();   // +0x14
    virtual int AsOccupant_6_00545F20();   // +0x18
    virtual int GetPosition_00545F20(int);   // +0x1c
    virtual int SetPosition_00545F20(int);   // +0x20
    virtual int SetVisible_00545F20(int);   // +0x24
    virtual int SetDestination_00545F20(int);   // +0x28
    virtual int GetDestination_00545F20(int);   // +0x2c
    virtual int GetTransform_00545F20(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_00545F20();   // +0x44
    virtual int GetDisabled_00545F20();   // +0x48
    virtual int PlayAnim_00545F20(int);   // +0x4c
    virtual int PlayAnim_20_00545F20(int);   // +0x50
    virtual int PlayAnimByName_00545F20(int);   // +0x54
    virtual int AttachAnim_00545F20(int, int, int, int);   // +0x58
    virtual int GetCallNumber_00545F20();   // +0x5c
    virtual int SetCallNumber_00545F20(int);   // +0x60
    virtual int SetDispatchState_00545F20(int);   // +0x64
    virtual int GetDispatchState_00545F20();   // +0x68
    virtual int GetDispatchInfoID_00545F20();   // +0x6c
    virtual int SetDispatchInfoID_00545F20(int);   // +0x70
    virtual int ReturnToSourceOccupant_00545F20();   // +0x74
    virtual int SetAutomataFlag_00545F20(int, int);   // +0x78
    virtual int CheckAutomataFlag_00545F20(int);   // +0x7c
    virtual int GetOpacity_00545F20();   // +0x80
    virtual int SetOpacity_00545F20(int, int);   // +0x84
    virtual int GetCurrentSpeed_00545F20();   // +0x88
    virtual int GetDefaultSpeed_00545F20();   // +0x8c
    virtual int SetSpeed_00545F20(int, int);   // +0x90
    virtual int GetMaxSpeed_00545F20();   // +0x94
    virtual int GetActualSpeed_00545F20();   // +0x98
    virtual int AddCallback_00545F20(int);   // +0x9c
    virtual int RemoveCallback_00545F20(int);   // +0xa0
    virtual int AddRegEffect_00545F20(int, int);   // +0xa4
    virtual int FindRegEffect_00545F20(int);   // +0xa8
    virtual int RemoveRegEffect_00545F20(int);   // +0xac
    virtual int StartNamedEffects_00545F20(int, int);   // +0xb0
    virtual int StopNamedEffects_00545F20(int, int);   // +0xb4
    virtual int ToggleNamedEffects_00545F20(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_00545F20(int, int, int);   // +0xbc
    virtual int GetLeader_00545F20();   // +0xc0
    virtual int SetLeader_00545F20(int);   // +0xc4
    virtual int FindDrivingAutomaton_00545F20();   // +0xc8
    virtual int SetState_00545F20(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_00545F20(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_00545F20();   // +0xd4
    virtual int SetBehavior_00545F20(int, int);   // +0xd8
    virtual int PushBehavior_00545F20(int, int);   // +0xdc
    virtual int GetState_00545F20();   // +0xe0
    virtual int FindState_00545F20(int);   // +0xe4
    virtual int PrevState_00545F20(int);   // +0xe8
    virtual int GetBehavior_00545F20();   // +0xec
    virtual int HandlePlayerDriveCommand_00545F20(int, int);   // +0xf0
    virtual int StartSFX_00545F20(int);   // +0xf4
    virtual int StopSFX_00545F20(int);   // +0xf8
    virtual int GetPriority_00545F20();   // +0xfc
    virtual int SetPriority_00545F20(int);   // +0x100
    virtual int HandleCollision_00545F20(int, int);   // +0x104
    virtual int GetCollidePosition_00545F20(int);   // +0x108
    virtual int GetAutomataGroup_00545F20();   // +0x10c
    virtual int RegisterInGameDataRegistry_00545F20();   // +0x110
    virtual int UnregisterInGameDataRegistry_00545F20();   // +0x114
};
// ---- end generated types ----
//@@block 00545F20
struct V3_545_00545F20 { int a, b, c; };
struct Base_545_00545F20 { void ctor(int, V3_545_00545F20); };
struct Rand_545_00545F20 { int RandomSint32RangeUniform(int, int); };
extern Rand_545_00545F20 DAT_00b21d78_00545F20;
extern int DAT_00b21be0_00545F20;
extern int DAT_00b21be4_00545F20;
extern int DAT_00b228dc_00545F20;
extern void* PTR_00a9a718_00545F20; extern void* PTR_00a9a690_00545F20; extern void* PTR_00a9a674_00545F20;
extern void* PTR_00a9a610_00545F20; extern void* PTR_00a9a5f8_00545F20; extern void* PTR_00a9a5e8_00545F20;
struct Tw_545_00545F20 {
    float cur; float target; int a; int b;
    float GetCurrent_00545F20();
    __forceinline void SetTarget(float v) { if (v != target) { cur = GetCurrent_00545F20(); target = v; a = 0; b = 0; } }
};
struct Ped_545_00545F20 {
    void* vt0; void* vt4; void* vt8; void* vtc; char p10[0x10]; void* vt20; int p24; float m28; char p2c[0xc];
    void* vt38; char p3c[0x44]; float m80; char p84[0x11c]; Tw_545_00545F20 tw; char p1b0[0xa4];
    int m254; char m258; char p259[3]; int m25c; int m260; int m264; int m268; float m26c;
    Ped_545_00545F20* ctor(int a, V3_545_00545F20 v);
};
extern "C" const float DAT_00a9a3fc_00545F20;
#pragma code_seg(".text$00545F20")
Ped_545_00545F20* Ped_545_00545F20::ctor(int a, V3_545_00545F20 v)
{
    ((Base_545_00545F20*)this)->ctor(a, v);
    vt0 = &PTR_00a9a718_00545F20;
    vt4 = &PTR_00a9a690_00545F20;
    vt8 = &PTR_00a9a674_00545F20;
    vtc = &PTR_00a9a610_00545F20;
    vt20 = &PTR_00a9a5f8_00545F20;
    vt38 = &PTR_00a9a5e8_00545F20;
    m254 = 0;
    m258 = 0;
    m25c = DAT_00b228dc_00545F20;
    m260 = DAT_00b228dc_00545F20;
    m264 = DAT_00b228dc_00545F20;
    m268 = 0;
    m26c = 0.01f;
    *(int*)&m28 = 0x496e5783;
    float f = m80 = (float)DAT_00b21d78_00545F20.RandomSint32RangeUniform(DAT_00b21be0_00545F20, DAT_00b21be4_00545F20) * DAT_00a9a3fc_00545F20;
    tw.SetTarget(f);
    return this;
}
#pragma code_seg()


