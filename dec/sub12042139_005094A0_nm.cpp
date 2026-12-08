// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Automaton_00a959b8_VT {        // vtable 00a959b8, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Automaton_00a95a1c_VT {        // vtable 00a95a1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4Automaton_00a95a38_VT {        // vtable 00a95a38, 34 slots (OpenSC4 ABI tables)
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
//@@block 005094A0
struct M3_879 { unsigned m[9]; };
struct T879 { unsigned char ver; unsigned char mask; short pad; unsigned m[9]; unsigned t[3]; unsigned s; };
struct Model879 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void GetT(T879*); virtual void SetT(T879*);
};
void __cdecl FUN_0080b830(void*, M3_879*);
extern unsigned g879_fill;
struct Auto879 { char pad[0x40]; unsigned px, py, pz; char pad2[0x58 - 0x4c]; char dir[12]; void Position(Model879*); };
#pragma code_seg(".text$005094A0")
void Auto879::Position(Model879* mdl)
{
    T879 t;
    t.mask = 0;
    t.ver = 0;
    #define F879(x) (*(float *)&(x))
    F879(t.m[0]) = 1.0f;
    F879(t.m[3]) = 0.0f;
    F879(t.m[6]) = 0.0f;
    F879(t.m[1]) = 0.0f;
    F879(t.m[4]) = 1.0f;
    F879(t.m[7]) = 0.0f;
    F879(t.m[2]) = 0.0f;
    F879(t.m[5]) = 0.0f;
    F879(t.m[8]) = 1.0f;
    F879(t.s) = 1.0f;
    F879(t.t[0]) = 0.0f;
    F879(t.t[1]) = 0.0f;
    F879(t.t[2]) = 0.0f;
    T879* a_5 = &t;
    mdl->GetT(a_5);
    M3_879 M;
    int f = g879_fill;
    M.m[0] = f;
    M.m[3] = f;
    M.m[6] = f;
    M.m[1] = f;
    M.m[4] = f;
    M.m[7] = f;
    M.m[2] = f;
    M.m[5] = f;
    M.m[8] = f;
    FUN_0080b830(dir, &M);
    t.m[0] = M.m[0];
    t.m[1] = M.m[1];
    t.m[2] = M.m[2];
    t.m[3] = M.m[3];
    t.m[4] = M.m[4];
    t.m[5] = M.m[5];
    t.m[6] = M.m[6];
    t.m[7] = M.m[7];
    t.m[8] = M.m[8];
    t.mask |= 1;
    t.ver++;
    t.t[0] = px;
    t.t[1] = py;
    t.t[2] = pz;
    t.mask |= 4;
    t.ver++;
    mdl->SetT(&t);
}
#pragma code_seg()


// submitted: draft6-a; model claude-opus-5-5
// fixes-bug: best draft fills matrix M but passes an uninitialised second matrix to FUN_0080b830 (fill is dead code); original passes the filled matrix
// improves: 005094A0
