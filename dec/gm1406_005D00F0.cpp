// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConstructionOccupant_00aa2138_VT {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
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
struct cSC4ConstructionOccupant_00aa219c_VT {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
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
struct cSC4ConstructionOccupant_00aa2250_VT {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int SetLot(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005D00F0
typedef unsigned int uint;
extern volatile int DAT_00b22f98;
extern "C" void* __cdecl FUN_0090cf54(uint n);
#define F(o) (*(volatile int*)((char*)this + (o)))
#define B(o) (*(volatile char*)((char*)this + (o)))
#define G DAT_00b22f98
#define GN (*(int*)&DAT_00b22f98)
struct V3 { int x, y, z; __forceinline V3() : x(GN), y(GN), z(GN) {} };
struct M3 { V3 r[3]; __forceinline M3() {} };
struct Occupant { void FUN_005e9220(); };
struct Model { int vt; void FUN_00801cf0(int a); };
struct Inst {
  void* FUN_005d00f0(int most);
};
#pragma code_seg(".text$005D00F0")
void* Inst::FUN_005d00f0(int most) {
  if (most != 0) {
    F(0x40) = 0xaa2264;
    F(0x19c) = 0xaa1f38;
  }
  int* a8 = (int*)&F(8);
  F(0) = 0xaa1f84;
  F(4) = 0xa81174;
  ((Occupant*)a8)->FUN_005e9220();
  int* a3c = (int*)&F(0x3c);
  ((Model*)a3c)->FUN_00801cf0(0);
  int vb = F(0x40);
  F(0) = 0xaa2250;
  F(4) = 0xaa2240;
  *a8 = 0xaa21b8;
  F(0xc) = 0xaa219c;
  F(0x10) = 0xaa2138;
  F(0x24) = 0xaa2120;
  *a3c = 0xaa211c;
  F(*(int*)(vb + 4) + 0x40) = 0xaa20d0;
  int d = *(int*)(F(0x40) + 4);
  F(d + 0x3c) = d - 0x15c;
  F(0x68) = 0;
  F(0x6c) = 0;
  B(0x70) = 0;
  B(0x71) = 0;
  {
    volatile int* m = &F(0x74);
    ((M3*)m)->M3::M3();
    F(0x98) = G;
    F(0x9c) = G;
    F(0xa0) = G;
    m[3] = 0;
    m[6] = 0;
    m[0] = 0x3f800000;
    m[1] = 0;
    m[4] = 0x3f800000;
    m[7] = 0;
    m[2] = 0;
    m[5] = 0;
    m[8] = 0x3f800000;
  }
  F(0xa4) = 0x3f800000;
  F(0x98) = 0;
  F(0x9c) = 0;
  F(0xa0) = 0;
  B(0x71) = 0;
  B(0x70) = 0;
  F(0xa8) = G;
  F(0xac) = G;
  F(0xb0) = G;
  F(0xb4) = G;
  F(0xb8) = G;
  F(0xbc) = G;
  F(0xa8) = 0x3f800000;
  F(0xac) = 0x3f800000;
  F(0xb0) = 0x3f800000;
  F(0xb4) = 0;
  F(0xb8) = 0;
  F(0xbc) = 0;
  F(0xc0) = G;
  F(0xc4) = G;
  F(0xc8) = G;
  F(0xcc) = G;
  F(0xd0) = G;
  F(0xd4) = G;
  F(0xc0) = 0x3f800000;
  F(0xc4) = 0x3f800000;
  F(0xc8) = 0x3f800000;
  F(0xcc) = 0;
  F(0xd0) = 0;
  F(0xd4) = 0;
  B(0xd9) = 0;
  F(0xf4) = 0;
  F(0xf8) = 0;
  F(0xfc) = 0;
  B(0x100) = 0;
  F(0x104) = 0;
  F(0x108) = G;
  F(0x10c) = G;
  F(0x110) = G;
  F(0x114) = 0;
  F(0x118) = 0;
  F(0x11c) = 0;
  F(0x120) = 0;
  F(0x128) = 0;
  {
    int* l = (int*)FUN_0090cf54(0xc);
    l[0] = (int)l;
    l[1] = (int)l;
    F(0x128) = (int)l;
  }
  F(0x12c) = 0;
  {
    int* l = (int*)FUN_0090cf54(0xc);
    l[0] = (int)l;
    l[1] = (int)l;
    F(0x12c) = (int)l;
  }
  F(0x130) = 0;
  F(0x134) = 0;
  F(0x138) = 0;
  F(0x13c) = 0;
  F(0x140) = 0;
  F(0x144) = 0;
  F(0x148) = 0;
  F(0x14c) = 0;
  F(0x150) = 0;
  F(0x154) = 0;
  F(0x158) = 0;
  F(0x15c) = 0;
  F(0x160) = 0;
  F(0x164) = 0;
  F(0x168) = 0;
  F(0x16c) = 0;
  F(0x170) = 0;
  F(0x174) = 0;
  F(0x178) = 0;
  F(0x17c) = 0;
  B(0x180) = 0;
  F(0x184) = 0;
  F(0x188) = 0;
  F(0x18c) = 0;
  F(0x190) = 0;
  F(0x194) = 0;
  {
    int* l = (int*)FUN_0090cf54(0x10);
    l[0] = (int)l;
    l[1] = (int)l;
    F(0x194) = (int)l;
  }
  F(0x2c) = 0x96e763c;
  F(0xdc) = 0;
  F(0xe0) = 0;
  F(0xe4) = 0;
  F(0xe8) = 0;
  F(0xec) = 0;
  F(0xf0) = 0;
  F(0x50) = 5;
  return this;
}
#pragma code_seg()








