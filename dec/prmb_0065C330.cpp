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
//@@block 0065C330
extern int DAT_00aaaee8, DAT_00aa1f38, DAT_00aaad40, DAT_00aaacb8, DAT_00aaac9c, DAT_00aaac38, DAT_00aaac20, DAT_00aaac1c, DAT_00aaabd0;
extern int DAT_00b46874;
int FUN_006240d0(int, int, int, void*, int);
struct V3 { int a, b, c; };
struct Vc65 { int a, b, c; inline Vc65() { a = 0; b = 0; c = 0; } };
struct Row65 { int x, y, z, w; __forceinline Row65() { x = DAT_00b46874; y = DAT_00b46874; z = DAT_00b46874; w = DAT_00b46874; } };
struct F65 { float a, b, c, d, e; inline F65() { a = 0.0f; b = 0.0f; c = 0.0f; d = 0.0f; e = 0.0f; } };
struct Mat65 { Row65 r0, r1, r2, r3; __forceinline Mat65() {} };
struct Arr65 { Vc65 v[4]; inline Arr65() {} };
struct C65 {
    int d[160];
    void FUN_0061bdd0(int);
    C65* F(int flag);
};
#pragma code_seg(".text$0065C330")
C65* C65::F(int flag)
{
    {
        int i;
        if (flag != 0)
        {
            d[0xf] = (int)&DAT_00aaaee8;
            d[0x274/4] = (int)&DAT_00aa1f38;
        }
        FUN_0061bdd0(0);
        d[0] = (int)&DAT_00aaad40;
        d[1] = (int)&DAT_00aaacb8;
        d[2] = (int)&DAT_00aaac9c;
        d[3] = (int)&DAT_00aaac38;
        d[8] = (int)&DAT_00aaac20;
        d[0xe] = (int)&DAT_00aaac1c;
        *(int*)((char*)this + *(int*)(d[0xf] + 4) + 0x3c) = (int)&DAT_00aaabd0;
        {
            int o = *(int*)(d[0xf] + 4);
            *(int*)((char*)this + o + 0x38) = o - 0x238;
        }
        d[0x178/4] = 0;
        d[0x17c/4] = 0;
        ((Arr65*)&d[0x180/4])->Arr65::Arr65();
        {
            V3* v = (V3*)&d[0x1b0/4];
            for (i = 0; i < 6; i++)
            {
                v[i].a = 0;
                v[i].b = 0;
                v[i].c = 0;
            }
        }
    }
    d[0x1f8/4] = 0;
    int* m = &d[0x1fc/4];
    int* c_270 = *(int* volatile*)&m;
    ((Mat65*)c_270)->Mat65::Mat65();
    d[0x23c/4] = 0;
    d[0x240/4] = 0;
    d[0x244/4] = 0;
    ((char*)this)[0x248] = 0;
    ((char*)this)[0x249] = 0;
    ((char*)this)[0x24a] = 0;
    ((char*)this)[0x260] = 0;
    ((char*)this)[0x261] = 0;
    ((char*)this)[0x262] = 0;
    d[0x264/4] = 0;
    d[0x268/4] = 0;
    {
        int* p = &d[0x184/4];
        flag = 4;
        do
        {
            int* c_2 = p;
            int a_59 = c_2[-1];
            c_2[0] = FUN_006240d0(c_2[0], c_2[0], a_59, &flag, 0);
            p += 3;
        }
        while (--flag);
    }
    int a_307 = d[0x1b4/4];
    d[0x1b8/4] = FUN_006240d0(d[0x1b8/4], d[0x1b8/4], a_307, &flag, 0);
    ((F65*)&d[0x50/4])->F65::F65();
    int a_221 = d[0x1c0/4];
    d[0x1c4/4] = FUN_006240d0(d[0x1c4/4], d[0x1c4/4], a_221, &flag, 0);
    int a_73 = d[0x1e8/4];
    void* a_33 = &flag;
    a_73 = FUN_006240d0(d[0x1e8/4], d[0x1e8/4], d[0x1e4/4], a_33, 0);
    int a_53 = d[0x1f0/4];
    d[0x1f4/4] = FUN_006240d0(d[0x1f4/4], d[0x1f4/4], a_53, &flag, 0);
    m[4] = 0;
    m[8] = 0;
    m[0xc] = 0;
    {
        int one = 0x3f800000;
        int* c_826 = m;
        int* c_70 = c_826;
        c_70[0] = one;
        c_826[1] = 0;
        c_826[5] = one;
        c_826[9] = 0;
        c_826[0xd] = 0;
        c_826[2] = 0;
        c_826[6] = 0;
        c_826[0xa] = one;
        c_826[0xe] = 0;
        c_826[3] = 0;
        c_826[7] = 0;
        c_826[0xb] = 0;
        c_826[0xf] = one;
    }
    return this;
}
#pragma code_seg()
