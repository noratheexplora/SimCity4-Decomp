#include <vector>
struct Elem24 { char d[24]; };
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
//@@block 0065D810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Tex { void Release(); };
struct Key { long type; unsigned group; unsigned inst; };
struct TexFactory { V4 V1 V1 virtual void Get(Key* k, Tex** out); };
struct Srv { TexFactory* p; int Dtor(); };
struct Fw { V4 V1 virtual void QI(int a, int b, TexFactory** out); };
struct Obj { V1 V1 virtual void Rel(); V1 virtual void Init(void* a); virtual void Make(int a, Obj** out); };
struct Mgr { V1 V1 V1 virtual char Find(Key* k, int id, Obj** out, int a, bool b); };
struct Rec { int f[0x100]; };
struct Vec { void* begin; void* end; void* cap; };

extern "C" Fw* FUN_008793ec();
extern "C" void* FUN_006240d0(void* a, void* b, void* c, void* d, int e);
extern Mgr* DAT_00b45254;

struct cSC4UndergroundOccupant {
  V16 V4 V4
  virtual unsigned char GetOri();       // 24
  V1
  virtual unsigned char GetFlags();     // 26
  V16 V16 V4 V4 V4 V1 V1 V1
  virtual void SetOri(unsigned char a); // 74
  V4 V4 V1 V1
  virtual void Update();                // 85
  V4 V4 V4 V1
  virtual int GetKind(char* out);       // 99
  virtual void Show(int a);             // 100
  V4
  virtual int GetId();                  // 105

  char pad004[0xf8];
  W_prmw<unsigned> type;                             // fc
  char pad100[0x78];
  Tex* t178;
  char pad17c[0x34];
  Tex* t1b0;
  char pad1b4[0x18];
  Tex* t[6];                            // 1cc
  std::vector<Elem24> v1;               // 1e4
  std::vector<Elem24> v2;                               // 1f0
  char pad1fc[0x47];
  Obj* o244;
  char pad248[0x1a];
  char m262;
  char pad263[9];
  Rec* rec;                             // 26c

  unsigned char Piece(int a, int b, std::vector<Elem24>* v, int c, int d, int e, int f, unsigned char g, int h, int i, int j, int k);
  void CreateUndergroundModel(int a1, char a2, char a3);
};

#define R(o) rec->f[(o)/4]

#pragma code_seg(".text$0065D810")
void cSC4UndergroundOccupant::CreateUndergroundModel(int a1, char a2, char a3)
{
    Key c_1155;
    Key c_1341;
    Fw *fw;
    long o0;
    Key key2;
    bool flag = 0;
    unsigned char ori = GetOri();
    int o3;
    int w;
    Key c_337;
    void *c_138;
    int d;
    int c;
    int a_1313;
    v1.clear();
    v2.clear();
    if (t[0] != 0)
    {
        t[0]->Release();
    }
    t[0] = 0;
    if (t[1])
    {
        t[1]->Release();
    }
    t[1] = 0;
    if (t[2])
    {
        t[2]->Release();
    }
    t[2] = 0;
    if (t[3])
    {
        t[3]->Release();
    }
    t[3] = 0;
    if (t[4])
    {
        t[4]->Release();
    }
    t[4] = 0;
    if (t[5])
    {
        t[5]->Release();
    }
    t[5] = 0;
    if (o244)
    {
        o244->Rel();
    }
    o244 = 0;
    Key key;
    key.inst = 0;
    key.type = 0x7ab50e44;
    key.group = 0x1abe787d;
    Srv srv;
    srv.p = 0;
    {
        Fw* c_1094 = fw;
        fw = FUN_008793ec();
        if (fw)
        {
            fw->QI(0x1ac0e11a, 0xfac0e219, &srv.p);
        }
    }
    unsigned char mask = a2 ? 0x80 : 0;
    SetOri((unsigned char)a1 | mask);
    int q = (a1 + 3) % 4;
    if (a2 && (a1 == 1 || a1 == 3))
    {
        q = (q + 2) % 4;
    }
    switch (type)
    {
        case 0x800:
        case 0xa00:
        case 0x1400:
        case 0x14e00:
        {
            key.inst = R(0x190);
            srv.p->Get(&key, &t[0]);
            key.inst = R(0x1a4);
            srv.p->Get(&key, &t[2]);
            key.inst = R(0x1b8);
            srv.p->Get(&key, &t[4]);
            o3 = (a1 + 2) % 4;
            if (a2)
            {
                if ((a1 == 0 || a1 == 2))
                {
                    o3 = (o3 + 2) % 4;
                }
            }
            a_1313 = R(0x3c);
            Piece(0, 0, &v1, R(0x38), R(0x60), a_1313, R(0x64), q, R(0x40), R(0x64), o3, R(0x48));
            if (0x14e00 == type)
            {
                {
                    int o2 = (a1 + 2) % 4;
                    a1 = o2;
                    SetOri((unsigned char)o2 | mask);
                    Update();
                    {
                        c = (o2 + 3) % 4;
                        if (a2 && (o2 == 1 || o2 == 3))
                        {
                            c = (c + 2) % 4;
                        }
                        o2 = (o2 + 2) % 4;
                        d = o2;
                        if (a2 && (a1 == 0 || a1 == 2))
                        {
                            d = (d + 2) % 4;
                        }
                        key.inst = R(0x190);
                        Key c_1072;
                        c_1072 = key;
                        srv.p->Get(&key, &t[1]);
                        key.inst = R(0x1a4);
                        c_1155 = key;
                        srv.p->Get(&key, &t[3]);
                        key.inst = R(0x1b8);
                        srv.p->Get(&key, &t[5]);
                        Piece(0, 0, &v2, R(0x38), R(0x60), R(0x3c), R(0x64), c, R(0x40), R(0x64), d, R(0x48));
                    }
                    SetOri((unsigned char)o2 | mask);
                }
                Update();
            }
            break;
        }
        case 0x300:
        key.inst = R(0xa0);
        srv.p->Get(&key, &t[0]);
        key.inst = R(0xa0);
        srv.p->Get(&key, &t[1]);
        key.inst = R(0xb4);
        srv.p->Get(&key, &t[2]);
        key.inst = R(0xc8);
        srv.p->Get(&key, &t[4]);
        Piece(0, 0, &v1, R(0x18), R(0x2c), R(0xc), R(0x28), q, 0, 0, 0, R(0x14));
        Piece(0, 0, &v2, R(0x1c), R(0x30), 0, 0, 0, 0, 0, 0, 0);
        break;
        case 0x200:
        key.inst = R(0x190);
        srv.p->Get(&key, &t[0]);
        key.inst = R(0x190);
        srv.p->Get(&key, &t[1]);
        key.inst = R(0x1a4);
        srv.p->Get(&key, &t[2]);
        key.inst = R(0x1b8);
        srv.p->Get(&key, &t[4]);
        Piece(1, 0, &v1, R(0x4c), R(0x68), R(0x54), R(0x70), q, 0, 0, 0, R(0x5c));
        Piece(1, 0, &v2, R(0x50), R(0x6c), 0, 0, 0, 0, 0, 0, 0);
        break;
        case 0x4b00:
        {
            o0 = a1;
            a1 = (o0 + 1) % 4;
            if (a2 && (o0 == 1 || o0 == 3))
            {
                a1 = (a1 + 2) % 4;
            }
            a2 = 0;
            int u, v;
            switch (GetKind(&a2))
            {
                default:
                v = 0;
                u = R(0);
                key.inst = R(0xa0);
                srv.p->Get(&key, &t[0]);
                key.inst = R(0xb4);
                srv.p->Get(&key, &t[2]);
                key.inst = R(0xc8);
                srv.p->Get(&key, &t[4]);
                break;
                case 2:
                v = 0;
                u = R(8);
                key.inst = R(0xdc);
                srv.p->Get(&key, &t[0]);
                key.inst = R(0xf0);
                srv.p->Get(&key, (&t[2]));
                key.inst = R(0x104);
                srv.p->Get(&key, &t[4]);
                break;
                case 1:
                u = R(8);
                v = R(4);
                if (a2 && (ori == 0 || ori == 3))
                {
                    flag = 1;
                }
                key.inst = R(0x154);
                srv.p->Get(&key, (&t[0]));
                key.inst = R(0x118);
                c_1341 = key;
                srv.p->Get(&key, &t[1]);
                key.inst = R(0x168);
                Key c_1407 = key;
                srv.p->Get(&key, &t[2]);
                key.inst = R(0x12c);
                c_337 = key;
                srv.p->Get(&key, &t[3]);
                key.inst = R(0x17c);
                srv.p->Get(&key, &t[4]);
                key.inst = R(0x140);
                srv.p->Get(&key, &t[5]);
                break;
            }
            if (!t[0])
            {
                key.inst = R(0xa0);
                srv.p->Get(&key, &t[0]);
            }
            if (!t[2])
            {
                key.inst = R(0xb4);
                srv.p->Get(&key, (&t[2]));
            }
            if (!t[4])
            {
                key.inst = R(0xc8);
                srv.p->Get(&key, &t[4]);
            }
            if (flag)
            {
                {
                    unsigned x = (GetOri() + 2) % 4;
                    SetOri((GetFlags() & 0x80) | (unsigned char)x);
                }
                Update();
                w = q;
                q = a1;
            }
            else
            {
                w = a1;
            }
            Piece(0, 0, &v1, u, R(0x24), R(0xc), R(0x28), q, R(0x10), R(0x28), w, R(0x14));
            if (v)
            {
                Piece(0, 0, &v2, v, R(0x24), R(0xc), R(0x28), q, R(0x10), R(0x28), w, R(0x14));
            }
            break;
        }
    }
    if (!t[0] || v1.empty())
    {
        key2.inst = 0;
        key2.type = 0x5ad0e817;
        key2.group = 0xbadb57f1;
        key2.inst = GetId() | type;
        {
            Obj* out;
            if (DAT_00b45254->Find(&key2, 0x9ad0e7e3, &out, 0, 0))
            {
                Obj* c_1776 = o244;
                out->Make(0, &o244);
                Obj* c_1243 = o244;
                if (c_1243)
                {
                    o244->Init((char*)this + 4);
                }
                out->Rel();
            }
        }
    }
    if (t1b0)
    {
        t1b0->Release();
        t1b0 = 0;
    }
    if (t178)
    {
        t178->Release();
        t178 = 0;
    }
    key.type = 0x7ab50e44;
    key.group = 0x891b0e1a;
    key.inst = R(0x8c);
    srv.p->Get(&key, &t1b0);
    key.inst = R(0x78);
    srv.p->Get(&key, &t178);
    if (a3)
    {
        Show(1);
    }
    m262 = 1;
    srv.Dtor();
}
#pragma code_seg()







// submitted: wave10-c; model claude-opus-5-5
// improves: 0065D810
