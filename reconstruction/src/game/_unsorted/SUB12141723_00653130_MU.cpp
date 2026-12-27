// shared
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubwayOccupant_00aaa2c0_VT_00653130 {        // vtable 00aaa2c0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00653130(int, int);   // +0x0
    virtual int slot1_00653130();   // +0x4
    virtual int slot2_00653130();   // +0x8
    virtual int HasProperty_00653130(int);   // +0xc
    virtual int GetPropertyList_00653130(int);   // +0x10
    virtual int GetProperty_00653130(int, int, int);   // +0x14
    virtual int GetProperty_6_00653130(int, int, int);   // +0x18
    virtual int GetProperty_7_00653130(int, int);   // +0x1c
    virtual int GetProperty_8_00653130(int, int);   // +0x20
    virtual int GetProperty_9_00653130(int);   // +0x24
    virtual int AddProperty_00653130(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00653130(int, int, int);   // +0x2c
    virtual int AddProperty_12_00653130(int, int, int);   // +0x30
    virtual int AddProperty_13_00653130(int, int, int);   // +0x34
    virtual int AddProperty_14_00653130(int, int, int);   // +0x38
    virtual int AddProperty_15_00653130(int, int);   // +0x3c
    virtual int CopyAddProperty_00653130(int, int);   // +0x40
    virtual int RemoveProperty_00653130(int, int);   // +0x44
    virtual int RemoveAllProperties_00653130(int);   // +0x48
    virtual int EnumProperties_00653130(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00653130(int, int);   // +0x50
    virtual int CompactProperties_00653130();   // +0x54
    virtual int slot22_00653130(int);   // +0x58
    virtual int slot23_00653130(int);   // +0x5c
    virtual int slot24_00653130(int);   // +0x60
};
struct cSC4SubwayOccupant_00aaa324_VT_00653130 {        // vtable 00aaa324, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00653130(int, int);   // +0x0
    virtual int slot1_00653130();   // +0x4
    virtual int slot2_00653130();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SubwayOccupant_00aaa340_VT_00653130 {        // vtable 00aaa340, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00653130(int, int);   // +0x0
    virtual int slot1_00653130();   // +0x4
    virtual int slot2_00653130();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4_00653130();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsPropertyHolder();   // +0x18
    virtual int GetType();   // +0x1c
    virtual int GetPosition_00653130(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
    virtual int GetBoundingBox_00653130(int, int);   // +0x28
    virtual int GetBoundingCityCells_00653130(int);   // +0x2c
    virtual int SetRemovalFlags_00653130(int);   // +0x30
    virtual int UnsetRemovalFlags_00653130(int);   // +0x34
    virtual int CanRemove_00653130(int);   // +0x38
    virtual int PostOccupantMessage_00653130(int, int);   // +0x3c
    virtual int GetHighlight_00653130();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility_00653130(int, int);   // +0x48
    virtual int GetPlaceableObject();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00653130();   // +0x50
    virtual int SetPlaceableObject_00653130(int);   // +0x54
    virtual int IsOccupantGroup_00653130(int);   // +0x58
    virtual int AddOccupantGroup_00653130(int);   // +0x5c
    virtual int GetOccupantGroups_00653130(int);   // +0x60
    virtual int GetOccupantManagerBBox_00653130(int);   // +0x64
    virtual int SetOccupantManagerBBox_00653130(int);   // +0x68
    virtual int GetLotTag(int);   // +0x6c
    virtual int SetLotTag(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00653130(int);   // +0x78
    virtual int ClearFlag_00653130(int);   // +0x7c
    virtual int IsFlagSet_00653130(int);   // +0x80
    virtual int GetFlags_00653130();   // +0x84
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
struct Vtx7_00653130 { int a0; float y; int a2, a3, a4, a5; };
struct Self7_00653130 {
  V16 V8
  virtual char Rot_00653130();
  V64 V8 V2
  virtual int Mode(char*);
  char p4[0xf8];
  unsigned fmt;
  char p100[0xb4];
  Vtx7_00653130* src;
  char p1b8[0x2c];
  Vtx7_00653130* vb;
  Vtx7_00653130* ve;
  char p1ec[0x270 - 0x1ec];
  Vtx7_00653130 quad[4];
  void F();
  __forceinline void Reset() {
    for (unsigned char i = 0; i < 4; i++)
      quad[i] = src[i];
  }
};
#pragma code_seg(".text$00653130")
void Self7_00653130::F()
{
    if (fmt != 0x300 && fmt != 0x4b00)
    {
        Reset();
        return;
    }
    char tmp;
    if (Mode(&tmp))
    {
        if ((unsigned)(ve - vb) >= 8)
        {
            int rot = (unsigned char)(4 - Rot_00653130());
            quad[rot % 4] = vb[4];
            quad[(rot + 1) % 4] = vb[5];
            quad[(rot + 2) % 4] = vb[7];
            quad[(rot + 3) % 4] = vb[6];
            return;
        }
    }
    else
    {
        if ((unsigned)(ve - vb) >= 8)
        {
            int rot = (unsigned char)(4 - Rot_00653130());
            int i0 = rot % 4;
            quad[i0] = vb[4];
            int i1 = (rot + 1) % 4;
            quad[i1] = vb[5];
            int i2 = (rot + 2) % 4;
            quad[i2] = vb[7];
            int i3 = (rot + 3) % 4;
            quad[i3] = vb[6];
            quad[i0].y -= (vb[4].y - vb[0].y) * 2.0f;
            quad[i1].y -= (vb[5].y - vb[1].y) * 2.0f;
            quad[i2].y -= (vb[7].y - vb[11].y) * 2.0f;
            quad[i3].y -= (vb[6].y - vb[10].y) * 2.0f;
            return;
        }
    }
    Reset();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) returned before copying the four quad vertices in the Mode() branch and placed the fmt check/Reset after the branches (Reset left dead); clean rewrite: fmt check first, Mode branches, Reset fallback
// improves: 00653130

// submitted: ploppable-llama; model claude-opus-5-5
