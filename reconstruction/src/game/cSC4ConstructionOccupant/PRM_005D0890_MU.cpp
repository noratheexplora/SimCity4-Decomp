// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_005D0890 { T v; W_prmw_005D0890() {} W_prmw_005D0890(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005D0890 &operator=(T x) { v = x; return *this; } };
struct cSC4ConstructionOccupant_00aa2138_VT_005D0890 {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005D0890(int, int);   // +0x0
    virtual int slot1_005D0890();   // +0x4
    virtual int slot2_005D0890();   // +0x8
    virtual int HasProperty_005D0890(int);   // +0xc
    virtual int GetPropertyList_005D0890(int);   // +0x10
    virtual int GetProperty_005D0890(int, int, int);   // +0x14
    virtual int GetProperty_6_005D0890(int, int, int);   // +0x18
    virtual int GetProperty_7_005D0890(int, int);   // +0x1c
    virtual int GetProperty_8_005D0890(int, int);   // +0x20
    virtual int GetProperty_9_005D0890(int);   // +0x24
    virtual int AddProperty_005D0890(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005D0890(int, int, int);   // +0x2c
    virtual int AddProperty_12_005D0890(int, int, int);   // +0x30
    virtual int AddProperty_13_005D0890(int, int, int);   // +0x34
    virtual int AddProperty_14_005D0890(int, int, int);   // +0x38
    virtual int AddProperty_15_005D0890(int, int);   // +0x3c
    virtual int CopyAddProperty_005D0890(int, int);   // +0x40
    virtual int RemoveProperty_005D0890(int, int);   // +0x44
    virtual int RemoveAllProperties_005D0890(int);   // +0x48
    virtual int EnumProperties_005D0890(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005D0890(int, int);   // +0x50
    virtual int CompactProperties_005D0890();   // +0x54
    virtual int slot22_005D0890(int);   // +0x58
    virtual int slot23_005D0890(int);   // +0x5c
    virtual int slot24_005D0890(int);   // +0x60
};
struct cSC4ConstructionOccupant_00aa219c_VT_005D0890 {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005D0890(int, int);   // +0x0
    virtual int slot1_005D0890();   // +0x4
    virtual int slot2_005D0890();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT_005D0890 {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_005D0890(int, int);   // +0x0
    virtual int slot1_005D0890();   // +0x4
    virtual int slot2_005D0890();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_005D0890();   // +0x18
    virtual int GetTractCountZ_005D0890();   // +0x1c
    virtual int GetPosition_005D0890(int);   // +0x20
    virtual int DebugDumpEdgeTypes_005D0890(int);   // +0x24
    virtual int GetBoundingBox_005D0890(int, int);   // +0x28
    virtual int GetBoundingCityCells_005D0890(int);   // +0x2c
    virtual int SetRemovalFlags_005D0890(int);   // +0x30
    virtual int UnsetRemovalFlags_005D0890(int);   // +0x34
    virtual int CanRemove_005D0890(int);   // +0x38
    virtual int slot15_005D0890(int, int);   // +0x3c
    virtual int GetHighlight_005D0890();   // +0x40
    virtual int SetHighlight_005D0890(int, int);   // +0x44
    virtual int SetVisibility_005D0890(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___005D0890();   // +0x4c
    virtual int GetOrCreatePlaceableObject_005D0890();   // +0x50
    virtual int SetPlaceableObject_005D0890(int);   // +0x54
    virtual int IsOccupantGroup_005D0890(int);   // +0x58
    virtual int AddOccupantGroup_005D0890(int);   // +0x5c
    virtual int GetOccupantGroups_005D0890(int);   // +0x60
    virtual int GetOccupantManagerBBox_005D0890(int);   // +0x64
    virtual int SetOccupantManagerBBox_005D0890(int);   // +0x68
    virtual int CanHandleOccupant_005D0890(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28_005D0890(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_005D0890(int);   // +0x78
    virtual int ClearFlag_005D0890(int);   // +0x7c
    virtual int IsFlagSet_005D0890(int);   // +0x80
    virtual int GetFlags_005D0890();   // +0x84
};
struct cSC4ConstructionOccupant_00aa2250_VT_005D0890 {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment_005D0890();   // +0xc
    virtual int SetLot(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT_005D0890 {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005D0890(int, int);   // +0x0
    virtual int slot1_005D0890();   // +0x4
    virtual int slot2_005D0890();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005D0890
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Clock_005D0890 { V4 V4 virtual int Now(); };
extern "C" Clock_005D0890 *DAT_00b43d5c_005D0890;
extern "C" float DAT_00b0a7c8_005D0890;
extern "C" float DAT_00b0a7d8_005D0890;
extern "C" float DAT_00b0a7dc_005D0890;
extern "C" float DAT_00b22f94_005D0890;
struct Timer_005D0890 { V4 V1 virtual char IsActive_005D0890(); };
struct TimerB_005D0890 { V1 V1 V1 virtual void Start(); V1 virtual char IsRunning(); };
struct BldInfo_005D0890 { char p0[0xa]; unsigned char stages; };
struct Bld_005D0890 { V1 virtual void AddRef(); virtual void Release(); V4 V4 virtual BldInfo_005D0890 *Info(); };
struct Lot_005D0890 { V1 virtual void AddRef(); virtual void Release(); V16 V16 V4 V4 V4 V1 V1 V1 virtual Bld_005D0890 *Building(); };
struct Rect6_005D0890 { int a, b, c, d, e, f; };
struct Cell24_005D0890 { char p[0x18]; };
extern "C" void __stdcall FUN_0041d490_005D0890(void *a, int size, int n, void (*ctor)());
extern "C" void FUN_00466e10_005D0890();
__forceinline const int &MinI_005D0890(const int &a, const int &b) { return b < a ? b : a; }
struct ConstructionOccupant_005D0890 {
  char p0[8]; TimerB_005D0890 m8; char pc[0x5c]; Lot_005D0890 *lot; Bld_005D0890 *bld; char p70[0x3c];
  float baseH; char pb0[8]; float topH; char pbc[4]; Rect6_005D0890 rect; char pd8[0x2c];
  long hasCrane; char p108[0x38]; int m140; int startT; char p148[4]; int m14c; int stageLen; int m154;
  char p158[4]; float m15c; int s160; W_prmw_005D0890<int> s164; int s168; int s16c; int m170; int m174;
  float m178; int m17c; char p180[4]; int m184; int m188; float m18c; int m190;
  void SetLot(Lot_005D0890 *l);
  void FUN_005cad60_005D0890();
  void FUN_005cb9f0_005D0890(Cell24_005D0890 *c);
  void FUN_005ce360_005D0890(Cell24_005D0890 *c);
  void FUN_005cf790_005D0890(Cell24_005D0890 *c);
  void FUN_005cfa60_005D0890(Cell24_005D0890 *c, Rect6_005D0890 *r);
  unsigned char FUN_005cfc40_005D0890(Rect6_005D0890 *r);
  void FUN_005cbc10_005D0890();
  void FUN_005cec20_005D0890();
  void FUN_005cf380_005D0890();
  void FUN_005ca8d0_005D0890(const float *c);
  void FUN_005cc020_005D0890(float h);
  void FUN_005cbe10_005D0890(int yaw);
  void FUN_005cbd20_005D0890(unsigned id, bool v);
  void FUN_005ca960_005D0890();
};
#pragma code_seg(".text$005D0890")
void ConstructionOccupant_005D0890::SetLot(Lot_005D0890 *l)
{
    float t1;
    if (!m8.IsRunning())
    {
        m8.Start();
    }
    Lot_005D0890 *oldLot = lot;
    if (l != oldLot)
    {
        if (l)
        {
            l->AddRef();
        }
        lot = l;
        if (!(!oldLot))
        {
            oldLot->Release();
        }
    }
    Bld_005D0890 *t = bld;
    if (t)
    {
        bld = 0;
        Bld_005D0890 * c_123 = t;
        c_123->Release();
    }
    if (lot)
    {
        Bld_005D0890 *nb = lot->Building();
        Bld_005D0890 * c_140 = nb;
        if (!c_140)
        {
            Lot_005D0890 *q = lot;
            if (q)
            {
                lot = 0;
                q->Release();
            }
            return;
        }
        Bld_005D0890 *ob = bld;
        if (nb != ob)
        {
            nb->AddRef();
            bld = nb;
            if (ob)
            {
                ob->Release();
            }
        }
        FUN_005cad60_005D0890();
        Cell24_005D0890 cells[8];
        FUN_0041d490_005D0890(cells, 0x18, 8, FUN_00466e10_005D0890);
        FUN_005cb9f0_005D0890(cells);
        FUN_005ce360_005D0890(cells);
        FUN_005cf790_005D0890(cells);
        Rect6_005D0890 r;
        r.a = rect.a;
        r.b = rect.b;
        r.c = rect.c;
        r.d = rect.d;
        r.e = rect.e;
        r.f = rect.f;
        Rect6_005D0890 * a_89 = &r;
        FUN_005cfa60_005D0890(cells, a_89);
        FUN_005cfc40_005D0890(&r);
        FUN_005cbc10_005D0890();
        FUN_005cec20_005D0890();
        FUN_005cf380_005D0890();
        startT = DAT_00b43d5c_005D0890->Now();
        int n = bld->Info()->stages;
        if (n == 0)
        {
            n = 10;
        }
        unsigned one;
        one = 1;
        t1 = (m15c - baseH) * DAT_00b0a7d8_005D0890 + 12582912.0f;
        int x = *(int *)&t1 + 0xb4c00000;
        s160 = MinI_005D0890(x, one);
        {
            float t2 = DAT_00b0a7c8_005D0890 * DAT_00b0a7d8_005D0890 + 12582912.0f;
            x = *(int *)&t2 + 0xb4c00000;
        }
        s164 = MinI_005D0890(x, one);
        float t3 = (topH - baseH) * DAT_00b0a7dc_005D0890 + 12582912.0f;
        x = *(int *)&t3 + 0xb4c00000;
        int r3 = MinI_005D0890(x, one);
        int len = stageLen;
        int s4 = s164;
        int s0 = s160;
        int rem = n - s4 * len - s0 - r3;
        s168 = r3;
        if (rem < len)
        {
            rem = len;
        }
        m140 = 0;
        m154 = 0;
        m170 = 0;
        s16c = (unsigned)rem / (unsigned)len;
        m14c = startT + s0;
        {
            const float * a_16 = &DAT_00b22f94_005D0890;
            FUN_005ca8d0_005D0890(a_16);
        }
        float a_2 = (float)(baseH + 0.001);
        FUN_005cc020_005D0890(a_2);
        if (hasCrane)
        {
            float y = m178;
            m190 = m17c;
            m18c = y;
            m184 = 1;
            m188 = 0;
            m174 = 2;
            int a_104 = *(int *)&y;
            FUN_005cbe10_005D0890(a_104);
        }
        FUN_005cbd20_005D0890(0x49e7b1e2, 1);
        FUN_005cbd20_005D0890(0xc9e7b1e8, 1);
    }
    FUN_005ca960_005D0890();
}
#pragma code_seg()
