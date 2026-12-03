// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Pedestrian_00a9a610_VT_00545D60 {        // vtable 00a9a610, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00545D60(int, int);   // +0x0
    virtual int slot1_00545D60();   // +0x4
    virtual int slot2_00545D60();   // +0x8
    virtual int HasProperty_00545D60(int);   // +0xc
    virtual int GetPropertyList_00545D60(int);   // +0x10
    virtual int GetProperty_00545D60(int, int, int);   // +0x14
    virtual int GetProperty_6_00545D60(int, int, int);   // +0x18
    virtual int GetProperty_7_00545D60(int, int);   // +0x1c
    virtual int GetProperty_8_00545D60(int, int);   // +0x20
    virtual int GetProperty_9_00545D60(int);   // +0x24
    virtual int AddProperty_00545D60(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00545D60(int, int, int);   // +0x2c
    virtual int AddProperty_12_00545D60(int, int, int);   // +0x30
    virtual int AddProperty_13_00545D60(int, int, int);   // +0x34
    virtual int AddProperty_14_00545D60(int, int, int);   // +0x38
    virtual int AddProperty_15_00545D60(int, int);   // +0x3c
    virtual int CopyAddProperty_00545D60(int, int);   // +0x40
    virtual int RemoveProperty_00545D60(int, int);   // +0x44
    virtual int RemoveAllProperties_00545D60(int);   // +0x48
    virtual int EnumProperties_00545D60(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00545D60(int, int);   // +0x50
    virtual int CompactProperties_00545D60();   // +0x54
    virtual int slot22_00545D60(int);   // +0x58
    virtual int slot23_00545D60(int);   // +0x5c
    virtual int slot24_00545D60(int);   // +0x60
};
struct cSC4Pedestrian_00a9a674_VT_00545D60 {        // vtable 00a9a674, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00545D60(int, int);   // +0x0
    virtual int slot1_00545D60();   // +0x4
    virtual int slot2_00545D60();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Pedestrian_00a9a690_VT_00545D60 {        // vtable 00a9a690, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00545D60(int, int);   // +0x0
    virtual int slot1_00545D60();   // +0x4
    virtual int slot2_00545D60();   // +0x8
    virtual int slot3_00545D60();   // +0xc
    virtual int slot4_00545D60();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00545D60();   // +0x18
    virtual int GetTractCountZ_00545D60();   // +0x1c
    virtual int slot8_00545D60(int);   // +0x20
    virtual int slot9_00545D60(int);   // +0x24
    virtual int GetBoundingBox_00545D60(int, int);   // +0x28
    virtual int GetBoundingCityCells_00545D60(int);   // +0x2c
    virtual int SetRemovalFlags_00545D60(int);   // +0x30
    virtual int UnsetRemovalFlags_00545D60(int);   // +0x34
    virtual int CanRemove_00545D60(int);   // +0x38
    virtual int slot15_00545D60(int, int);   // +0x3c
    virtual int GetHighlight_00545D60();   // +0x40
    virtual int SetHighlight_00545D60(int, int);   // +0x44
    virtual int SetVisibility_00545D60(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00545D60();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00545D60();   // +0x50
    virtual int SetPlaceableObject_00545D60(int);   // +0x54
    virtual int IsOccupantGroup_00545D60(int);   // +0x58
    virtual int AddOccupantGroup_00545D60(int);   // +0x5c
    virtual int GetOccupantGroups_00545D60(int);   // +0x60
    virtual int GetOccupantManagerBBox_00545D60(int);   // +0x64
    virtual int SetOccupantManagerBBox_00545D60(int);   // +0x68
    virtual int CanHandleOccupant_00545D60(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00545D60(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00545D60(int);   // +0x78
    virtual int ClearFlag_00545D60(int);   // +0x7c
    virtual int IsFlagSet_00545D60(int);   // +0x80
    virtual int GetFlags_00545D60();   // +0x84
};
struct cISC4Automaton_VT_00545D60 {        // interface of cSC4Pedestrian, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_00545D60();   // +0x14
    virtual int AsOccupant_6_00545D60();   // +0x18
    virtual int GetPosition_00545D60(int);   // +0x1c
    virtual int SetPosition_00545D60(int);   // +0x20
    virtual int SetVisible_00545D60(int);   // +0x24
    virtual int SetDestination_00545D60(int);   // +0x28
    virtual int GetDestination_00545D60(int);   // +0x2c
    virtual int GetTransform_00545D60(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_00545D60();   // +0x44
    virtual int GetDisabled_00545D60();   // +0x48
    virtual int PlayAnim_00545D60(int);   // +0x4c
    virtual int PlayAnim_20_00545D60(int);   // +0x50
    virtual int PlayAnimByName_00545D60(int);   // +0x54
    virtual int AttachAnim_00545D60(int, int, int, int);   // +0x58
    virtual int GetCallNumber_00545D60();   // +0x5c
    virtual int SetCallNumber_00545D60(int);   // +0x60
    virtual int SetDispatchState_00545D60(int);   // +0x64
    virtual int GetDispatchState_00545D60();   // +0x68
    virtual int GetDispatchInfoID_00545D60();   // +0x6c
    virtual int SetDispatchInfoID_00545D60(int);   // +0x70
    virtual int ReturnToSourceOccupant_00545D60();   // +0x74
    virtual int SetAutomataFlag_00545D60(int, int);   // +0x78
    virtual int CheckAutomataFlag_00545D60(int);   // +0x7c
    virtual int GetOpacity_00545D60();   // +0x80
    virtual int SetOpacity_00545D60(int, int);   // +0x84
    virtual int GetCurrentSpeed_00545D60();   // +0x88
    virtual int GetDefaultSpeed_00545D60();   // +0x8c
    virtual int SetSpeed_00545D60(int, int);   // +0x90
    virtual int GetMaxSpeed_00545D60();   // +0x94
    virtual int GetActualSpeed_00545D60();   // +0x98
    virtual int AddCallback_00545D60(int);   // +0x9c
    virtual int RemoveCallback_00545D60(int);   // +0xa0
    virtual int AddRegEffect_00545D60(int, int);   // +0xa4
    virtual int FindRegEffect_00545D60(int);   // +0xa8
    virtual int RemoveRegEffect_00545D60(int);   // +0xac
    virtual int StartNamedEffects_00545D60(int, int);   // +0xb0
    virtual int StopNamedEffects_00545D60(int, int);   // +0xb4
    virtual int ToggleNamedEffects_00545D60(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_00545D60(int, int, int);   // +0xbc
    virtual int GetLeader_00545D60();   // +0xc0
    virtual int SetLeader_00545D60(int);   // +0xc4
    virtual int FindDrivingAutomaton_00545D60();   // +0xc8
    virtual int SetState_00545D60(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_00545D60(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_00545D60();   // +0xd4
    virtual int SetBehavior_00545D60(int, int);   // +0xd8
    virtual int PushBehavior_00545D60(int, int);   // +0xdc
    virtual int GetState_00545D60();   // +0xe0
    virtual int FindState_00545D60(int);   // +0xe4
    virtual int PrevState_00545D60(int);   // +0xe8
    virtual int GetBehavior_00545D60();   // +0xec
    virtual int HandlePlayerDriveCommand_00545D60(int, int);   // +0xf0
    virtual int StartSFX_00545D60(int);   // +0xf4
    virtual int StopSFX_00545D60(int);   // +0xf8
    virtual int GetPriority_00545D60();   // +0xfc
    virtual int SetPriority_00545D60(int);   // +0x100
    virtual int HandleCollision_00545D60(int, int);   // +0x104
    virtual int GetCollidePosition_00545D60(int);   // +0x108
    virtual int GetAutomataGroup_00545D60();   // +0x10c
    virtual int RegisterInGameDataRegistry_00545D60();   // +0x110
    virtual int UnregisterInGameDataRegistry_00545D60();   // +0x114
};
// ---- end generated types ----
//@@block 00545D60
#define GVP_(a,b) a##b
#define GVP(a,b) GVP_(a,b)
#define GV1 virtual void GVP(gvslot,__COUNTER__)();
#define GV4 GV1 GV1 GV1 GV1
#define GV16 GV4 GV4 GV4 GV4
#define GV64 GV16 GV16 GV16 GV16
extern "C" double __stdcall sqrt(double);
#pragma intrinsic(sqrt)
struct G3fV_00545D60 { float x, y, z;
  G3fV_00545D60() {}
  G3fV_00545D60(float a, float b, float c) : x(a), y(b), z(c) {}
  G3fV_00545D60(const G3fV_00545D60& o) : x(o.x), y(o.y), z(o.z) {}
  G3fV_00545D60& operator=(const G3fV_00545D60& o) { x = o.x; y = o.y; z = o.z; return *this; }
  G3fV_00545D60 operator+(const G3fV_00545D60& o) const { return G3fV_00545D60(x + o.x, y + o.y, z + o.z); }
  __forceinline float Len() const { return (float)sqrt(x * x + y * y + z * z); }
  __forceinline void SetLen(float L) { float l2 = x * x + y * y + z * z; if (l2 > 0.0f) { float k = L / (float)sqrt(l2); x *= k; y *= k; z *= k; } }
};
struct G3fCM_00545D60 { GV16 GV16 GV4 GV4 GV4 virtual void Adjust(G3fV_00545D60*, G3fV_00545D60*, int); };
struct G3fCity_00545D60 { GV16 GV16 GV4 GV4 virtual G3fCM_00545D60* GetCM(); };
struct G3fPed_00545D60 {
  GV16 virtual void SetPos(G3fV_00545D60*, const G3fV_00545D60*);
  GV4 GV4 GV4 GV1 GV1 virtual bool IsState_00545D60(int);
  GV1 GV1 virtual float GetSpeed_00545D60();
  GV64 GV16 GV4 GV4 GV1 GV1 virtual float GetSpeedMult_00545D60();
  char p0[0x3c]; G3fV_00545D60 pos; char p1[0x20c]; unsigned char f258; char p2[3]; G3fV_00545D60 f25c;
  bool TestCollisionExpensive_00545D60(G3fV_00545D60*, float);
  bool MoveForwardWithCollision(const G3fV_00545D60*, float);
};
extern G3fCity_00545D60* g1003f_city_00545D60;
#pragma code_seg(".text$00545D60")
bool G3fPed_00545D60::MoveForwardWithCollision(const G3fV_00545D60* dir, float dt)
{
    G3fCM_00545D60* cm = g1003f_city_00545D60->GetCM();
    G3fV_00545D60 d = *dir;
    float spd = GetSpeedMult_00545D60();
    spd = GetSpeed_00545D60() * spd * dt;
    d.SetLen(spd);
    G3fV_00545D60 np = d + pos;
    if (!IsState_00545D60(0x20000))
    {
        cm->Adjust(&pos, &np, 0xc49);
    }
    bool hit = TestCollisionExpensive_00545D60(&np, dt);
    if (hit)
    {
        if (f258 && f25c.Len() > 0.0f)
        {
            np.x = np.x + f25c.x;
            np.y = np.y + f25c.y;
            np.z = np.z + f25c.z;
            cm->Adjust(&pos, &np, 0xc49);
            hit = TestCollisionExpensive_00545D60(&np, 0.0);
        }
        if (hit)
        {
            goto done;
        }
    }
    SetPos(&np, dir);
    done:
    f258 = 0;
    return !hit;
}
#pragma code_seg()


