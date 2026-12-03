// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Occupant_VT {        // vtable 00aa41d8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cIGZSerializable_Occupant__VT {        // interface of cSC4Occupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cISC4Occupant_VT {        // interface of cSC4Occupant, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
//@@block 00458D10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G230I_X;
struct G230I_O {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void M14(unsigned t);
    V4 V1 V1
    virtual void M30(G230I_X* x);
    V1 V1 V1
    virtual void M40(int v);
    V4
    virtual void M54(unsigned v);
    V4
    virtual void M68(unsigned v);
    V4 V1 V1
    virtual void M84(G230I_X* x);
};
struct G230I_Disp { V4 virtual void M10(G230I_O* o, int f); };
struct G230I_X {
    V4 V1 V1 V1
    virtual unsigned GetV();
    V16 V4 V4
    virtual bool Q80(int v);
    virtual void Post(unsigned id, unsigned x);
};
struct G230I_B { virtual void b0(); };
struct G230I_D : G230I_B, G230I_X { void Post(unsigned id, unsigned x); };
struct G230I_M { G230I_O* Ctor_009134D6(); };
void* G230I_New_009133DA(unsigned n);
extern G230I_Disp* DAT_00b23194;
extern G230I_Disp* DAT_00b43ccc;
#pragma code_seg(".text$00458D10")
void G230I_D::Post(unsigned id, unsigned x)
{
    G230I_X::Post(id, x);
    if (id == 0x99ef1142 || id == 0x99ef1143) {
        if (DAT_00b23194 == 0)
            DAT_00b23194 = DAT_00b43ccc;
        void* m = G230I_New_009133DA(0x2c);
        G230I_O* o = m ? ((G230I_M*)m)->Ctor_009134D6() : 0;
        if (o) o->AddRef();
        o->M14(id == 0x99ef1142 ? 0x8b8b2ced : 0x8b8b2cee);
        o->M30(this);
        o->M84(this);
        o->M40(Q80(4));
        o->M54(GetV());
        o->M68(x);
        DAT_00b23194->M10(o, 0);
        o->Release();
    }
}
#pragma code_seg()







