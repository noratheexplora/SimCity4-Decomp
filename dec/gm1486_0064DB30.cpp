// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerPoleOccupant_00aa9d30_VT {        // vtable 00aa9d30, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PowerPoleOccupant_00aa9d80_VT {        // vtable 00aa9d80, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int SetDefaultExemplar(int);   // +0xc
    virtual int GetID();   // +0x10
};
struct cSC4PowerPoleOccupant_00aa9d98_VT {        // vtable 00aa9d98, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PowerPoleOccupant_00aa9dfc_VT {        // vtable 00aa9dfc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PowerPoleOccupant_00aa9e18_VT {        // vtable 00aa9e18, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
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
struct cISC4PowerPoleOccupant_VT {        // interface of cSC4PowerPoleOccupant, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int BreakAllConnectionsAtDestination(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int, int);   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int SetDistressed(int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int Init(int, int);   // +0x3c
    virtual int slot16(int, int);   // +0x40
    virtual int slot17(int, int, int, int, int);   // +0x44
    virtual int ChangeZoomLevel(int);   // +0x48
};
// ---- end generated types ----
//@@block 0064DB30
#define I(o) (*(int*)((char*)this + (o)))
#define B(o) (*(char*)((char*)this + (o)))
extern long DAT_00b46778;
struct V3 { int x, y, z; __forceinline V3() { x = DAT_00b46778; y = DAT_00b46778; z = DAT_00b46778; } };
struct Mat { V3 r[3]; __forceinline Mat() {}
  __forceinline void ident() { int* m = (int*)this;
    m[3] = 0; m[6] = 0;
    m[0] = 0x3f800000; m[4] = 0x3f800000;
    m[1] = 0; m[7] = 0;
    m[8] = 0x3f800000;
    m[2] = 0; m[5] = 0; } };
struct VZ { int x, y, z; __forceinline VZ() { x = 0; y = 0; z = 0; } };
struct Z2 { VZ v[2]; __forceinline Z2() {} };
extern char DAT_00aa9efc, DAT_00aa1f38, DAT_00aa9cb8, DAT_00a81174, DAT_00aa9eb0, DAT_00aa9ea0, DAT_00aa9e18, DAT_00aa9dfc, DAT_00aa9d98, DAT_00aa9d80, DAT_00aa9d7c, DAT_00aa9d30;
struct Occ { void* v; void FUN_005e9220(); };
struct Inst { void* v; void FUN_00801cf0(int); };
struct Pole {
    Pole* FUN_0064db30(int mostDerived);
};
#pragma code_seg(".text$0064DB30")
Pole* Pole::FUN_0064db30(int mostDerived)
{
    if (mostDerived)
    {
        I(0x40) = (int)&DAT_00aa9efc;
        I(0x120) = (int)&DAT_00aa1f38;
    }
    ((Occ*)((char*)this + 8))->FUN_005e9220();
    ((Inst*)((char*)this + 0x3c))->FUN_00801cf0(0);
    I(4) = (int)&DAT_00a81174;
    I(0) = (int)&DAT_00aa9cb8;
    I(0) = (int)&DAT_00aa9eb0;
    I(4) = (int)&DAT_00aa9ea0;
    ((Occ*)((char*)this + 8))->v = &DAT_00aa9e18;
    I(0xc) = (int)&DAT_00aa9dfc;
    I(0x10) = (int)&DAT_00aa9d98;
    I(0x24) = (int)&DAT_00aa9d80;
    ((Inst*)((char*)this + 0x3c))->v = &DAT_00aa9d7c;
    I(((int*)I(0x40))[1] + 0x40) = (int)&DAT_00aa9d30;
    {
        int d = ((int*)I(0x40))[1];
        I(d + 0x3c) = d - 0xe0;
    }
    B(0x68) = 0;
    B(0x69) = 0;
    int* m = &I(0x6c);
    ((Mat*)m)->Mat::Mat();
    ((V3*)&I(0x90))->V3::V3();
    ((Mat*)m)->ident();
    I(0x9c) = 0x3f800000;
    I(0x90) = 0;
    I(0x94) = 0;
    I(0x98) = 0;
    B(0x69) = 0;
    B(0x68) = 0;
    I(0xa0) = 0;
    I(0xa4) = 0;
    I(0xa8) = 0;
    I(0xac) = 0;
    I(0xb0) = 0;
    I(0xb4) = 0;
    I(0xb8) = 0;
    I(0xbc) = 0;
    I(0xc0) = -1;
    I(0xc4) = -1;
    I(0xc8) = 0;
    I(0xcc) = 0;
    I(0xe4) = 0;
    B(0xd0) = 1;
    I(0xe8) = 0;
    I(0xec) = 0;
    I(0xf0) = 0;
    ((Z2*)&I(0xf4))->Z2::Z2();
    I(0x10c) = 0;
    B(0x110) = 0;
    B(0x111) = 0;
    B(0x112) = 0;
    I(0x114) = 0;
    B(0x118) = 0;
    I(0x2c) = 0x2890d4de;
    return this;
}
#pragma code_seg()



