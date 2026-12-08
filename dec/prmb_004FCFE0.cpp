// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Airplane_00a94a94_VT {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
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
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 004FCFE0
#define F(o) (*(int*)((char*)this+(o)))
#define B(o) (*(char*)((char*)this+(o)))
extern int DAT_00b21b00, DAT_00b09a04, DAT_00b09a08, DAT_00b09a0c, DAT_00b09904, DAT_00b09908, DAT_00b0990c;
extern char PTR_FUN_00a94b38, PTR_FUN_00a94ab0, PTR_FUN_00a94a94, PTR_FUN_00a94a30, PTR_FUN_00a94a1c, PTR_FUN_00a94a0c;
struct TS_004FCFE0 {
    void FUN_004fac60();
    void* FUN_004fcfe0();
};
#pragma code_seg(".text$004FCFE0")
void* TS_004FCFE0::FUN_004fcfe0()
{
    FUN_004fac60();
    F(0) = (int)&PTR_FUN_00a94b38;
    F(4) = (int)&PTR_FUN_00a94ab0;
    F(8) = (int)&PTR_FUN_00a94a94;
    F(0xc) = (int)&PTR_FUN_00a94a30;
    F(0x20) = (int)&PTR_FUN_00a94a1c;
    F(0x38) = (int)&PTR_FUN_00a94a0c;
    F(0x1ec) = 0;
    F(0x208) = 0;
    F(0x20c) = 0;
    F(0x210) = 0;
    F(0x214) = 0;
    F(0x218) = DAT_00b21b00;
    F(0x21c) = DAT_00b21b00;
    F(0x220) = DAT_00b21b00;
    F(0x224) = 0;
    B(0x228) = 0;
    F(0x22c) = 0;
    F(0x230) = 3;
    F(0x234) = 0;
    F(0x238) = 0;
    F(0x23c) = 0;
    F(0x240) = 0;
    F(0x244) = 0;
    F(0x248) = 0;
    F(0x2a8) = 0;
    F(0x2ac) = 0;
    F(0x2b0) = DAT_00b21b00;
    F(0x2b4) = DAT_00b21b00;
    F(0x2b8) = DAT_00b21b00;
    F(0x2bc) = DAT_00b21b00;
    F(0x2c0) = DAT_00b21b00;
    F(0x2c4) = DAT_00b21b00;
    {
        int* p = &F(0x2bc);
        p[4] = DAT_00b21b00;
        p += 3;
        p[5] = DAT_00b21b00;
        p[4] = DAT_00b21b00;
        p[3] = DAT_00b21b00;
        p[3] = DAT_00b21b00;
        p[3] = DAT_00b21b00;
        p[5] = DAT_00b21b00;
        p += 3;
        p += 3;
        p[2] = DAT_00b21b00;
        p[4] = DAT_00b21b00;
    }
    F(0x2ec) = 0;
    F(0x2f0) = DAT_00b21b00;
    F(0x2f4) = DAT_00b21b00;
    F(0x2f8) = DAT_00b21b00;
    F(0x2fc) = 0;
    F(0x300) = 0x3ecccccd;
    F(0x308) = 0x3e4ccccd;
    F(0x30c) = 0x3f800000;
    F(0x310) = 0x3f000000;
    F(0x314) = 0x3e4ccccd;
    F(0x324) = 0x3e4ccccd;
    F(0x31c) = 0x3e99999a;
    F(0x32c) = 0x3dcccccd;
    F(0x304) = 0x3e99999a;
    *(short*)((char*)this + 0x330) = 0;
    F(0x328) = 0x3e4ccccd;
    F(0x334) = 0;
    F(0x318) = 0x3dcccccd;
    F(0x320) = 0x3dcccccd;
    F(0x338) = DAT_00b09a04;
    F(0x33c) = DAT_00b09a08;
    F(0x340) = DAT_00b09a0c;
    F(0x344) = 0;
    B(0x348) = 0;
    F(0x34c) = DAT_00b21b00;
    F(0x350) = DAT_00b21b00;
    F(0x354) = DAT_00b21b00;
    F(0x1f4) = 0;
    F(0x5c) = DAT_00b09908;
    F(0x1f0) = 0;
    F(0x60) = DAT_00b0990c;
    return this;
    F(0x200) = 0;
    F(0x1f8) = 0;
    F(0x1fc) = 0;
    F(0x58) = DAT_00b09904;
    F(0x204) = 0;
}
#pragma code_seg()
