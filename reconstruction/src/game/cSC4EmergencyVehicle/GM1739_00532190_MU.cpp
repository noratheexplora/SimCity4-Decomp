// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00532190 { T v; W_prmw_00532190() {} W_prmw_00532190(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00532190 &operator=(T x) { v = x; return *this; } };
struct cSC4EmergencyVehicle_00a980d8_VT_00532190 {        // vtable 00a980d8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00532190(int, int);   // +0x0
    virtual int slot1_00532190();   // +0x4
    virtual int slot2_00532190();   // +0x8
    virtual int HasProperty_00532190(int);   // +0xc
    virtual int GetPropertyList_00532190(int);   // +0x10
    virtual int GetProperty_00532190(int, int, int);   // +0x14
    virtual int GetProperty_6_00532190(int, int, int);   // +0x18
    virtual int GetProperty_7_00532190(int, int);   // +0x1c
    virtual int GetProperty_8_00532190(int, int);   // +0x20
    virtual int GetProperty_9_00532190(int);   // +0x24
    virtual int AddProperty_00532190(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00532190(int, int, int);   // +0x2c
    virtual int AddProperty_12_00532190(int, int, int);   // +0x30
    virtual int AddProperty_13_00532190(int, int, int);   // +0x34
    virtual int AddProperty_14_00532190(int, int, int);   // +0x38
    virtual int AddProperty_15_00532190(int, int);   // +0x3c
    virtual int CopyAddProperty_00532190(int, int);   // +0x40
    virtual int RemoveProperty_00532190(int, int);   // +0x44
    virtual int RemoveAllProperties_00532190(int);   // +0x48
    virtual int EnumProperties_00532190(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00532190(int, int);   // +0x50
    virtual int CompactProperties_00532190();   // +0x54
    virtual int slot22_00532190(int);   // +0x58
    virtual int slot23_00532190(int);   // +0x5c
    virtual int slot24_00532190(int);   // +0x60
};
struct cSC4EmergencyVehicle_00a9813c_VT_00532190 {        // vtable 00a9813c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00532190(int, int);   // +0x0
    virtual int slot1_00532190();   // +0x4
    virtual int slot2_00532190();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4EmergencyVehicle_00a981e0_VT_00532190 {        // vtable 00a981e0, 30 slots (OpenSC4 ABI tables)
    virtual int slot0_00532190();   // +0x0
    virtual int slot1_00532190();   // +0x4
    virtual int slot2_00532190();   // +0x8
    virtual int slot3_00532190();   // +0xc
    virtual int slot4_00532190();   // +0x10
    virtual int slot5_00532190();   // +0x14
    virtual int slot6_00532190();   // +0x18
    virtual int slot7_00532190();   // +0x1c
    virtual int slot8_00532190();   // +0x20
    virtual int slot9_00532190();   // +0x24
    virtual int slot10_00532190();   // +0x28
    virtual int slot11_00532190();   // +0x2c
    virtual int slot12_00532190();   // +0x30
    virtual int slot13_00532190();   // +0x34
    virtual int slot14_00532190();   // +0x38
    virtual int slot15_00532190();   // +0x3c
    virtual int slot16_00532190();   // +0x40
    virtual int slot17_00532190();   // +0x44
    virtual int slot18_00532190();   // +0x48
    virtual int slot19_00532190();   // +0x4c
    virtual int slot20_00532190();   // +0x50
    virtual int slot21_00532190();   // +0x54
    virtual int slot22_00532190();   // +0x58
    virtual int slot23_00532190();   // +0x5c
    virtual int slot24_00532190();   // +0x60
    virtual int SetDispatchState_00532190(int);   // +0x64
    virtual int GetDispatchState_00532190();   // +0x68
    virtual int slot27_00532190();   // +0x6c
    virtual int slot28_00532190();   // +0x70
    virtual int GoHome_00532190();   // +0x74
};
struct cISC4Automaton_VT_00532190 {        // interface of cSC4EmergencyVehicle, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_00532190();   // +0x14
    virtual int AsOccupant_6_00532190();   // +0x18
    virtual int GetPosition_00532190(int);   // +0x1c
    virtual int SetPosition_00532190(int);   // +0x20
    virtual int SetVisible_00532190(int);   // +0x24
    virtual int SetDestination_00532190(int);   // +0x28
    virtual int GetDestination_00532190(int);   // +0x2c
    virtual int GetTransform_00532190(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_00532190();   // +0x44
    virtual int GetDisabled_00532190();   // +0x48
    virtual int PlayAnim_00532190(int);   // +0x4c
    virtual int PlayAnim_20_00532190(int);   // +0x50
    virtual int PlayAnimByName_00532190(int);   // +0x54
    virtual int AttachAnim_00532190(int, int, int, int);   // +0x58
    virtual int GetCallNumber_00532190();   // +0x5c
    virtual int SetCallNumber_00532190(int);   // +0x60
    virtual int SetDispatchState_00532190(int);   // +0x64
    virtual int GetDispatchState_00532190();   // +0x68
    virtual int GetDispatchInfoID_00532190();   // +0x6c
    virtual int SetDispatchInfoID_00532190(int);   // +0x70
    virtual int ReturnToSourceOccupant_00532190();   // +0x74
    virtual int SetAutomataFlag_00532190(int, int);   // +0x78
    virtual int CheckAutomataFlag_00532190(int);   // +0x7c
    virtual int GetOpacity_00532190();   // +0x80
    virtual int SetOpacity_00532190(int, int);   // +0x84
    virtual int GetCurrentSpeed_00532190();   // +0x88
    virtual int GetDefaultSpeed_00532190();   // +0x8c
    virtual int SetSpeed_00532190(int, int);   // +0x90
    virtual int GetMaxSpeed_00532190();   // +0x94
    virtual int GetActualSpeed_00532190();   // +0x98
    virtual int AddCallback_00532190(int);   // +0x9c
    virtual int RemoveCallback_00532190(int);   // +0xa0
    virtual int AddRegEffect_00532190(int, int);   // +0xa4
    virtual int FindRegEffect_00532190(int);   // +0xa8
    virtual int RemoveRegEffect_00532190(int);   // +0xac
    virtual int StartNamedEffects_00532190(int, int);   // +0xb0
    virtual int StopNamedEffects_00532190(int, int);   // +0xb4
    virtual int ToggleNamedEffects_00532190(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_00532190(int, int, int);   // +0xbc
    virtual int GetLeader_00532190();   // +0xc0
    virtual int SetLeader_00532190(int);   // +0xc4
    virtual int FindDrivingAutomaton_00532190();   // +0xc8
    virtual int SetState_00532190(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_00532190(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_00532190();   // +0xd4
    virtual int SetBehavior_00532190(int, int);   // +0xd8
    virtual int PushBehavior_00532190(int, int);   // +0xdc
    virtual int GetState_00532190();   // +0xe0
    virtual int FindState_00532190(int);   // +0xe4
    virtual int PrevState_00532190(int);   // +0xe8
    virtual int GetBehavior_00532190();   // +0xec
    virtual int HandlePlayerDriveCommand_00532190(int, int);   // +0xf0
    virtual int StartSFX_00532190(int);   // +0xf4
    virtual int StopSFX_00532190(int);   // +0xf8
    virtual int GetPriority_00532190();   // +0xfc
    virtual int SetPriority_00532190(int);   // +0x100
    virtual int HandleCollision_00532190(int, int);   // +0x104
    virtual int GetCollidePosition_00532190(int);   // +0x108
    virtual int GetAutomataGroup_00532190();   // +0x10c
    virtual int RegisterInGameDataRegistry_00532190();   // +0x110
    virtual int UnregisterInGameDataRegistry_00532190();   // +0x114
};
// ---- end generated types ----
//@@block 00532190
struct Z53_00532190 { int a, b, c; __forceinline Z53_00532190(int v) : a(v), b(v), c(v) {} Z53_00532190(const Z53_00532190 &o) : a(o.a), b(o.b), c(o.c) {} };
struct R53_00532190 { virtual void v0_00532190(); virtual void v1_00532190(); virtual void Release(); };
extern unsigned G53_00532190;
struct C53_00532190 {
  unsigned v0_00532190, v4, v8, vc; char p10[0x10]; unsigned v20; char p24[0x14]; unsigned v38; char p3c[0x2b8 - 0x3c];
  unsigned g[3]; int f2c4; char b2c8; char b2c9; W_prmw_00532190<short> w2ca; int f2cc; char *f2d0; int f2d4;
  void Init5628f0_00532190(int a, Z53_00532190 z);
  C53_00532190 *C();
};
#pragma code_seg(".text$00532190")
C53_00532190 *C53_00532190::C()
{
    Init5628f0_00532190(0, Z53_00532190(0));
    v0_00532190 = 0xa981e0;
    v4 = 0xa98158;
    v8 = 0xa9813c;
    vc = 0xa980d8;
    v20 = 0xa980c4;
    v38 = 0xa980b4;
    for (int i = 0; i < 3; i++) g[i] = G53_00532190;
    f2d0 = 0;
    f2d4 = 0;
    f2cc = 0;
    b2c8 = 0;
    f2c4 = 0;
    w2ca = 0;
    char *p = f2d0;
    if (p != 0)
    {
        f2d0 = 0;
        int *vb = *(int**)(p + 4);
        R53_00532190 *r = (R53_00532190*)(p + vb[1] + 4);
        r->Release();
    }
    return this;
}
#pragma code_seg()



