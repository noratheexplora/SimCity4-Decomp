// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PylonOccupant_00aa4fd0_VT {        // vtable 00aa4fd0, 19 slots (OpenSC4 ABI tables)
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
struct cSC4PylonOccupant_00aa5038_VT {        // vtable 00aa5038, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PylonOccupant_00aa509c_VT {        // vtable 00aa509c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PylonOccupant_00aa50b8_VT {        // vtable 00aa50b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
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
struct cSC4PylonOccupant_00aa5150_VT {        // vtable 00aa5150, 21 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int SetUIState(int);   // +0x18
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x1c
    virtual int SetBitmapInfo(int, int);   // +0x20
    virtual int SetDispatchType(int);   // +0x24
    virtual int GetVisualTimeMode();   // +0x28
    virtual int SetDispatchState(int);   // +0x2c
    virtual int GetResGroup();   // +0x30
    virtual int SetCallNumber(int);   // +0x34
    virtual int GetCallNumber();   // +0x38
    virtual int SetDragState(int);   // +0x3c
    virtual int GetDragState();   // +0x40
    virtual int SetSourceOccupant(int);   // +0x44
    virtual int GetPriority();   // +0x48
    virtual int SetPylonOwner(int);   // +0x4c
    virtual int GetParkManager();   // +0x50
};
// ---- end generated types ----
//@@block 005F1610
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Bind981m { int *p; int frames; void Release(); };
struct TKey981m { int t, g, i; };
struct Fac981m { V4 V1 V1 virtual void Find(TKey981m *k, Bind981m **out); };
struct Fw981m { V4 V1 virtual char GetSysServ(unsigned a, unsigned b, void *out); };
Fw981m *RZGetFramework981m();
struct SSP981m {
    Fac981m *p;
    SSP981m() { p = 0; Fw981m *fw = RZGetFramework981m(); if (fw) fw->GetSysServ(0x1ac0e11a, 0xfac0e219, &p); }
    ~SSP981m();
};
extern void *DAT_00b43ca4;
void ReleaseCurrentTexture981m(void *g, int id);
extern int DAT_00aa4f20[];
extern int DAT_00aa4f3c[];
struct Py981m {
    char p0[0x70]; int m70; int m74; char p78[0x144 - 0x78]; Bind981m *m144; int m148;
    char BuildMySimTexture();
    bool Rebuild();
};
#pragma code_seg(".text$005F1610")
bool Py981m::Rebuild()
{
    if (m144) {
        m144->Release();
        m144 = 0;
    } else if (m148 && DAT_00b43ca4) {
        ReleaseCurrentTexture981m(DAT_00b43ca4, m148);
    }
    SSP981m fac;
    int inst = 0;
    switch (m74) {
    case 0: case 6: inst = DAT_00aa4f20[m70]; break;
    case 1: case 5: inst = DAT_00aa4f3c[m70]; break;
    case 4: inst = 1; break;
    }
    if (m74 != 4) {
        TKey981m k;
        k.t = 0x7ab50e44; k.g = 0x1abe787d; k.i = inst;
        fac.p->Find(&k, &m144);
        if (m144) m148 = *m144->p;
    } else {
        BuildMySimTexture();
    }
    return m148 != 0;
}
#pragma code_seg()









