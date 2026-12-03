//@@block 0065A980
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4UndergroundOccupant_00aaac38_VT {        // vtable 00aaac38, 25 slots (OpenSC4 ABI tables)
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
struct cSC4UndergroundOccupant_00aaac9c_VT {        // vtable 00aaac9c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4UndergroundOccupant_00aaacb8_VT {        // vtable 00aaacb8, 34 slots (OpenSC4 ABI tables)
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
struct cISC4NetworkOccupant_Underground__VT {        // interface of cSC4UndergroundOccupant, 96 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29();   // +0x74
    virtual int slot30();   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int slot37();   // +0x94
    virtual int slot38();   // +0x98
    virtual int slot39();   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41();   // +0xa4
    virtual int slot42();   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44();   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int slot47();   // +0xbc
    virtual int slot48();   // +0xc0
    virtual int slot49();   // +0xc4
    virtual int ReleasePathInfo();   // +0xc8
    virtual int slot51();   // +0xcc
    virtual int slot52();   // +0xd0
    virtual int slot53();   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57();   // +0xe4
    virtual int slot58();   // +0xe8
    virtual int slot59();   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int slot67();   // +0x10c
    virtual int slot68();   // +0x110
    virtual int slot69();   // +0x114
    virtual int slot70();   // +0x118
    virtual int slot71();   // +0x11c
    virtual int slot72();   // +0x120
    virtual int slot73();   // +0x124
    virtual int slot74();   // +0x128
    virtual int slot75();   // +0x12c
    virtual int slot76();   // +0x130
    virtual int slot77();   // +0x134
    virtual int slot78();   // +0x138
    virtual int slot79();   // +0x13c
    virtual int slot80();   // +0x140
    virtual int slot81();   // +0x144
    virtual int slot82();   // +0x148
    virtual int slot83();   // +0x14c
    virtual int SetVertexHeights(int);   // +0x150
    virtual int slot85();   // +0x154
    virtual int CreateGeometry_bool_(int);   // +0x158
    virtual int slot87();   // +0x15c
    virtual int slot88();   // +0x160
    virtual int slot89();   // +0x164
    virtual int slot90();   // +0x168
    virtual int slot91();   // +0x16c
    virtual int slot92();   // +0x170
    virtual int slot93();   // +0x174
    virtual int GetTerrainHeights(int);   // +0x178
    virtual int SetTerrainHeights(int);   // +0x17c
};
// ---- end generated types ----
struct G230J_O {
  virtual void G230J_O_0();
  virtual void AddRef();
  virtual void Release();
  virtual void G230J_O_3();
  virtual void G230J_O_4();
  virtual void M14(unsigned v);
  virtual void G230J_O_6();
  virtual void G230J_O_7();
  virtual void G230J_O_8();
  virtual void G230J_O_9();
  virtual void G230J_O_10();
  virtual void G230J_O_11();
  virtual void M30(void* o);
  virtual void G230J_O_13();
  virtual void G230J_O_14();
  virtual void G230J_O_15();
  virtual void M40(int v);
  virtual void G230J_O_17();
  virtual void G230J_O_18();
  virtual void G230J_O_19();
  virtual void G230J_O_20();
  virtual void M54(unsigned v);
  virtual void G230J_O_22();
  virtual void G230J_O_23();
  virtual void G230J_O_24();
  virtual void G230J_O_25();
  virtual void M68(unsigned v);
  virtual void G230J_O_27();
  virtual void G230J_O_28();
  virtual void G230J_O_29();
  virtual void G230J_O_30();
  virtual void G230J_O_31();
  virtual void G230J_O_32();
  virtual void M84(void* o);
};
struct G230J_L { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void M10(G230J_O *o, int x); };
struct G230J_M { G230J_O *Ctor_009134D6(); };
void *__cdecl G230J_New_009133DA(unsigned n);
extern G230J_L *DAT_00b43ccc;
extern G230J_L *DAT_00b23194;
struct G230J_P { virtual void p0(); };
struct G230J_S {
  virtual void G230J_S_0();
  virtual void G230J_S_1();
  virtual void G230J_S_2();
  virtual void G230J_S_3();
  virtual void G230J_S_4();
  virtual void G230J_S_5();
  virtual void G230J_S_6();
  virtual int GetV();
  virtual void G230J_S_8();
  virtual void G230J_S_9();
  virtual void G230J_S_10();
  virtual void G230J_S_11();
  virtual void G230J_S_12();
  virtual void G230J_S_13();
  virtual void G230J_S_14();
  virtual void G230J_S_15();
  virtual void G230J_S_16();
  virtual void G230J_S_17();
  virtual void G230J_S_18();
  virtual void G230J_S_19();
  virtual void G230J_S_20();
  virtual void G230J_S_21();
  virtual void G230J_S_22();
  virtual void G230J_S_23();
  virtual void G230J_S_24();
  virtual void G230J_S_25();
  virtual void G230J_S_26();
  virtual void G230J_S_27();
  virtual void G230J_S_28();
  virtual void G230J_S_29();
  virtual void G230J_S_30();
  virtual void G230J_S_31();
  virtual bool Q80(int x);
};
struct G230J_D;
struct G230J_X : G230J_S {
    void Base_005E9010(unsigned id, unsigned x);
    void Post_0065A980(unsigned id, unsigned x);
};
struct G230J_D : G230J_P, G230J_X {};
#pragma code_seg(".text$0065A980")
void G230J_X::Post_0065A980(unsigned id, unsigned x)
{
    Base_005E9010(id, x);
    if (id == 0x99ef1142 || id == 0x99ef1143) {
        if (DAT_00b23194 == 0)
            DAT_00b23194 = DAT_00b43ccc;
        void *m = G230J_New_009133DA(0x2c);
        {
            G230J_O *o = m ? ((G230J_M *)m)->Ctor_009134D6() : 0;
            if (o) o->AddRef();
            o->M14(id == 0x99ef1142 ? 0x8b87a974u : 0x8b87a975u);
            o->M30((G230J_X*)(G230J_D*)((char*)this - 4));
            o->M84((G230J_X*)(G230J_D*)((char*)this - 4));
            o->M40(Q80(4));
            o->M54(GetV());
            o->M68(x);
            DAT_00b23194->M10(o, 0);
            o->Release();
        }
    }
}
#pragma code_seg()





