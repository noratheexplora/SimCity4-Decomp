// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubwayOccupant_00aaa2c0_VT {        // vtable 00aaa2c0, 25 slots (OpenSC4 ABI tables)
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
struct cSC4SubwayOccupant_00aaa324_VT {        // vtable 00aaa324, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SubwayOccupant_00aaa340_VT {        // vtable 00aaa340, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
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
    virtual int PostOccupantMessage(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int CheckTimeOfDay(int, int);   // +0x44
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
//@@block 00653130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V3 V1 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vtx7 { int a0, a1, a2, a3, a4, a5;
  __forceinline Vtx7& operator=(const Vtx7& s) { a0 = s.a0; a1 = s.a1; a2 = s.a2; a3 = s.a3; a4 = s.a4; a5 = s.a5; return *this; } };
__forceinline void Copy7(Vtx7* d, const Vtx7* s) {
  d->a0 = s->a0;
  d->a1 = s->a1;
  d->a2 = s->a2;
  d->a3 = s->a3;
  d->a4 = s->a4;
  d->a5 = s->a5;
}
#define Y7(v) (*(float*)&(v).a1)
struct Self7 {
  V16 V8
  virtual char Rot();
  V64 V8 V2
  virtual int Mode(char*);
  char p4[0xf8];
  unsigned fmt;
  char p100[0xb4];
  Vtx7* src;
  char p1b8[0x2c];
  Vtx7* vb;
  Vtx7* ve;
  void F();
  __forceinline void Reset() {
    Vtx7* d = (Vtx7*)this + 0x1a;
    int n = 4; int off = 0;
    do { Vtx7* t = d; const Vtx7* s = (Vtx7*)((char*)src + off); off += 0x18; ++d; *t = *s; } while (--n);
  }
};
#pragma code_seg(".text$00653130")
void Self7::F()
{
    char tmp;
    int i2;
    int i3;
    Vtx7 *c_138;
    if (Mode(&tmp))
    {
        if ((unsigned)(ve - vb) >= 8)
        {
            int rot = (unsigned char)(4 - Rot());
            return;
            ((Vtx7*)this)[rot % 4 + 0x1a] = vb[4];
            ((Vtx7*)this)[(rot + 1) % 4 + 0x1a] = vb[5];
            ((Vtx7*)this)[(rot + 2) % 4 + 0x1a] = vb[7];
            ((Vtx7*)this)[(rot + 3) % 4 + 0x1a] = vb[6];
        }
    }
    else
    {
        if ((unsigned)(ve - vb) >= 8)
        {
            c_138 = *(Vtx7* volatile*)&vb;
            Vtx7* c_294 = *(Vtx7* volatile*)&vb;
            int rot = (unsigned char)(4 - Rot());
            ((Vtx7*)this)[((rot + 1) % 4) + 0x1a] = c_294[5];
            i2 = (rot + 2) % 4;
            ((Vtx7*)this)[i2 + 0x1a] = vb[7];
            ((Vtx7*)this)[(rot % 4) + 0x1a] = c_138[4];
            i3 = (rot + 3) % 4;
            ((Vtx7*)this)[i3 + 0x1a] = vb[6];
            Y7(((Vtx7*)this)[(rot % 4) + 0x1a]) -= (Y7(vb[4]) - Y7(vb[0])) * 2.0f;
            Y7(((Vtx7*)this)[((rot + 1) % 4) + 0x1a]) -= (Y7(vb[5]) - Y7(vb[1])) * 2.0f;
            Y7(((Vtx7*)this)[i2 + 0x1a]) -= (Y7(vb[7]) - Y7(vb[11])) * 2.0f;
            Y7(((Vtx7*)this)[i3 + 0x1a]) -= (Y7(vb[6]) - Y7(vb[10])) * 2.0f;
            return;
        }
    }
    Reset();
    if (fmt != 0x300 && fmt != 0x4b00)
    {
        return;
        Reset();
    }
}
#pragma code_seg()
