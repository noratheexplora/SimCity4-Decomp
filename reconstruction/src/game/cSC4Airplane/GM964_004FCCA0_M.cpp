//@@block 004FCCA0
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
#define D1(n) virtual void n();
#define D2(n) D1(n##0) D1(n##1)
#define D4(n) D2(n##a) D2(n##b)
#define D8(n) D4(n##a) D4(n##b)
#define D16(n) D8(n##a) D8(n##b)
#define D32(n) D16(n##a) D16(n##b)
struct QF { float f[0x24]; };
struct RF { QF *Get_0046b4a0(); };
struct PF { char pad[0xc]; RF *r; char pad2[0x64 - 0x10]; QF *q; };
struct Plane {
    D32(pa) D32(pb) D2(pc) D1(pd)
    virtual PF *Get();
    char p[0x258 - 4];
    float g258;
    char p2[0x300 - 0x25c];
    float h[12];
    void Load();
};
#pragma code_seg(".text$004FCCA0")
void Plane::Load()
{
    PF *pp = Get();
    if (!pp) return;
    QF *q = pp->q;
    if (!q) {
        RF *r = pp->r;
        if (!r) return;
        q = r->Get_0046b4a0();
        if (!q) return;
    }
    float v;
    v = q->f[2] * 1000.0f; if (v == 0.0f) v = g258; g258 = v;
    v = q->f[24] * 0.01f; if (v == 0.0f) v = h[0]; h[0] = v;
    v = q->f[30] * 0.01f; if (v == 0.0f) v = h[1]; h[1] = v;
    v = q->f[25] * 0.01f; if (v == 0.0f) v = h[2]; h[2] = v;
    v = q->f[26] * 0.01f; if (v == 0.0f) v = h[3]; h[3] = v;
    v = q->f[27] * 0.01f; if (v == 0.0f) v = h[4]; h[4] = v;
    v = q->f[31] * 0.01f; if (v == 0.0f) v = h[5]; h[5] = v;
    v = q->f[32] * 0.01f; if (v == 0.0f) v = h[6]; h[6] = v;
    v = q->f[33] * 0.01f; if (v == 0.0f) v = h[7]; h[7] = v;
    v = q->f[34] * 0.01f; if (v == 0.0f) v = h[8]; h[8] = v;
    v = q->f[36] * 0.01f; if (v == 0.0f) v = h[9]; h[9] = v;
    v = q->f[28] * 0.01f; if (v == 0.0f) v = h[10]; h[10] = v;
    v = q->f[35] * 0.01f; if (v == 0.0f) v = h[11]; h[11] = v;
}
#pragma code_seg()







