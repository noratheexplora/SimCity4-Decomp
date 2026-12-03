// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropOccupantBurntBuilding_00aa4a18_VT {        // vtable 00aa4a18, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4PropOccupantBurntBuilding_00aa4a7c_VT {        // vtable 00aa4a7c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropOccupantBurntBuilding_00aa4a98_VT {        // vtable 00aa4a98, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int Translate(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int GetLotTag(int);   // +0x6c
    virtual int SetLotTag(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4PropOccupantBurntBuilding_00aa4b30_VT {        // vtable 00aa4b30, 24 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int SetBoundingBox(int, int);   // +0x10
    virtual int GetProjectionMatrixEntries();   // +0x14
    virtual int DebugDumpEdgeTypes(int);   // +0x18
    virtual int GetPropType();   // +0x1c
    virtual int SetPropType(int);   // +0x20
    virtual int GetOrientation();   // +0x24
    virtual int SetOrientation(int);   // +0x28
    virtual int SetState(int);   // +0x2c
    virtual int GetState();   // +0x30
    virtual int SetTimeOfDayRange(int, int);   // +0x34
    virtual int GetTimeOfDayRange(int, int);   // +0x38
    virtual int SetSimulatorDateRange(int, int, int, int);   // +0x3c
    virtual int TickSimulatorDate(int);   // +0x40
    virtual int EnableTransparentBackground(int);   // +0x44
    virtual int GetRandomChance();   // +0x48
    virtual int GetPropTimerBitfield();   // +0x4c
    virtual int GetPropTimerState(int);   // +0x50
    virtual int SetPropTimerState(int, int);   // +0x54
    virtual int GetPropUsage();   // +0x58
    virtual int SetPropUsage(int);   // +0x5c
};
// ---- end generated types ----
//@@block 005EF810
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
struct B5E { void Ctor(); };
struct Mi5E { void Ctor(int); };
extern char DAT_00aa4b90[]; extern char DAT_00aa1f38[];
extern char DAT_00aa4b30[]; extern char DAT_00aa4b20[]; extern char DAT_00aa4a98[];
extern char DAT_00aa4a7c[]; extern char DAT_00aa4a18[]; extern char DAT_00aa4a00[];
extern char DAT_00aa49fc[]; extern char DAT_00aa49b0[];
extern int DAT_00b231a0;
#pragma code_seg(".text$005EF810")
char *__fastcall FUN_005ef810(char *s, int, int most)
{
    if (most != 0) {
        M(void *, 0x6c) = DAT_00aa4b90;
        M(void *, 0xd4) = DAT_00aa1f38;
    }
    ((B5E *)s)->Ctor();
    ((Mi5E *)(s + 0x68))->Ctor(0);
    M(void *, 0) = DAT_00aa4b30;
    M(void *, 4) = DAT_00aa4b20;
    M(void *, 8) = DAT_00aa4a98;
    M(void *, 0xc) = DAT_00aa4a7c;
    M(void *, 0x10) = DAT_00aa4a18;
    M(void *, 0x24) = DAT_00aa4a00;
    M(void *, 0x68) = DAT_00aa49fc;
    M(void *, M(int *, 0x6c)[1] + 0x6c) = DAT_00aa49b0;
    M(int, M(int *, 0x6c)[1] + 0x68) = M(int *, 0x6c)[1] - 0x68;
    M(int, 0x94) = 0;
    M(int, 0x98) = 0;
    M(int, 0x9c) = 0;
    M(volatile int, 0xa0) = DAT_00b231a0;
    M(volatile int, 0xa4) = DAT_00b231a0;
    M(volatile int, 0xa8) = DAT_00b231a0;
    M(volatile int, 0xac) = DAT_00b231a0;
    M(volatile int, 0xb0) = DAT_00b231a0;
    M(volatile int, 0xb4) = DAT_00b231a0;
    M(int, 0xa0) = 0x3f800000;
    M(int, 0xa4) = 0x3f800000;
    M(int, 0xa8) = 0x3f800000;
    M(int, 0xac) = 0;
    M(int, 0xb0) = 0;
    M(int, 0xb4) = 0;
    M(int, 0xb8) = 0;
    M(int, 0xbc) = 0;
    M(int, 0xc0) = 0;
    M(int, 0xc4) = DAT_00b231a0;
    M(int, 0xc8) = DAT_00b231a0;
    M(int, 0xcc) = DAT_00b231a0;
    return s;
}
#pragma code_seg()











