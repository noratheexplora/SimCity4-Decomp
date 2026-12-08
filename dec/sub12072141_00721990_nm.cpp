//@@block 00721990
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
struct cISC4TrafficSimulator_VT {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
// ---- end generated types ----
typedef unsigned char Y492u8;
typedef unsigned short Y492u16;
typedef unsigned int Y492u32;
struct Y492Stream {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual bool GetU8(void*);
  virtual bool GetS16(void*);
  virtual bool GetU16(void*);
  virtual bool GetS32(void*);
  virtual bool GetU32(void*);
  virtual bool GetS64(void*);
  virtual void v2c();
  virtual bool GetF32(void*);
  virtual bool GetF64(void*);
  virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
  virtual bool Err();
};
void __cdecl FUN_005d9730(Y492Stream*, Y492u32, void*, int);
void __cdecl FUN_005d9fa0(Y492Stream*, void*);
void __cdecl FUN_005db520(Y492Stream*, void*);
void __cdecl FUN_005da410(Y492Stream*, void*);
void __cdecl FUN_005da320(Y492Stream*, void*);
void* __cdecl FUN_005e55e0(unsigned);
void* __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_009eeb70(void*, const void*, unsigned);
__forceinline const Y492u32& Y492Min(const Y492u32& a, const Y492u32& b) { return b < a ? b : a; }
__forceinline const Y492u32& Y492Max(const Y492u32& a, const Y492u32& b) { return a < b ? b : a; }
__forceinline char* Y492Copy(char* first, char* last, char* out) {
  if (first == last) return out;
  unsigned n = last - first;
  return (char*)FUN_009eeb70(out, first, n) + n;
}
struct Y492ByteVec {
  char* b; char* e; char* c;
  void FUN_004618e0(char* pos, unsigned n, const char* v);
  __forceinline void resize(unsigned n, const char* v) {
    if (n < (unsigned)(e - b)) e = Y492Copy(e, e, b + n);
    else FUN_004618e0(e, n - (e - b), v);
  }
};
struct Y492Vec3 { void* b; void* e; void* c; };
struct Y492ByteVecVec {
  Y492ByteVec* b; Y492ByteVec* e; Y492ByteVec* c;
  void FUN_00461120(unsigned n, const Y492Vec3* v);
};
struct Y492U32Vec {
  Y492u32* b; Y492u32* e; Y492u32* c;
  void FUN_004fba20(Y492u32* pos, unsigned n, const Y492u32* v);
};
struct Y492Rec66 { Y492u16 a[16]; Y492u16 m; Y492u16 c[16]; };
struct Y492Map170 { Y492Rec66* FUN_006d7820(const Y492u32*); char pad[0x18]; };
struct Y492E10 { Y492u8 b[6]; Y492u16 x; Y492u16 y; };
struct Y492E10Vec { Y492E10* b; Y492E10* e; Y492E10* c; void FUN_00711cd0(unsigned); void FUN_00711ba0(const Y492E10Vec*); };
struct Y492Val704 {
  Y492u32 f0; float f4, f8, fc;
  Y492u8 g0, g1, g2, g3;
  float f14, f18;
  Y492E10Vec v;
  Y492u16 w;
  float h;
  Y492u8 k;
};
struct Y492Map704 { Y492Val704* FUN_006d90f0(const Y492u32*); char pad[0x18]; };
struct Y492Hash {
  char pad[0x10]; int n;
  void FUN_00710dd0(int);
  void FUN_0060d270(void* ret, const Y492u16*);
};
struct Y492Ent { float a; Y492u32 b; int c; int d; float e; };
struct Y492Ent2 { Y492u16 a; float b; int c; int d; float e; };
struct Y492Sub {
  Y492Ent e[14];
  Y492u16 s118[14];
  Y492u16 s134;
  char pad136[2];
  Y492Ent2 e2[12];
  float f228, f22c;
  Y492u8 b230; char pad231[3];
  float f234;
  Y492u8 b238; char pad239[3];
  float f23c;
  Y492u32* p240; char pad244[8];
  Y492u32* p24c; char pad250[8];
  Y492u32 f258;
};
struct Y492Val2c { Y492u8 a, b; Y492u16 c; float f[9]; Y492u16 d; };
struct Y492MapC0 { Y492Val2c* FUN_00713d60(const Y492u16*); char pad[0x14]; };
struct Y492Obj {
  virtual void v00(); virtual void AddRef();
  virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
  virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
  virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
  virtual void Read(Y492Stream*);
  Y492Obj* FUN_005ff100();
};
struct Y492MapB0 { Y492Obj** FUN_00714560(const Y492u16*); char pad[0x10]; };
struct Y492Vec12 { void* b; void* e; void* c; void FUN_00459e80(const Y492Vec12*); };
struct Y492Link { Y492Link* next; Y492Link* prev; };
struct Y492L1Val { Y492u16 a, b, c; float f; Y492Vec12 v; Y492u16 p, q, r, s; };
struct Y492L2Val { Y492u16 a, b, c, d; float f; Y492Vec12 v, w; Y492u16 p, q, r, s; };
struct Y492Item {
  Y492u8 c[6]; char pad6[2];
  int k;
  Y492u16 u0c; char pad0e[2];
  Y492Link* l1;
  Y492Link* l2;
  Y492u16 u18, u1a;
  Y492u8 c1c, c1d;
  void FUN_0071e0e0(const Y492Item*);
};
struct Y492Node { Y492Link l; Y492Item v; };
struct Y492L2 { Y492Link* h; void FUN_00714660(); };
struct Y492NodeL1 { Y492Link l; Y492L1Val v; };
struct Y492NodeL2 { Y492Link l; Y492L2Val v; };
struct Y492MapD4 { Y492Link** FUN_00713df0(const Y492u32*); char pad[0x14]; };
struct Y492Rgn { Y492u8 a, b; int f4, f8, fc; int l, t, r, bt; };
struct Y492 {
  char pad00[0x28];
  Y492u32 f28, f2c, f30, f34; char pad38[4];
  Y492u32 f3c, f40;
  Y492ByteVecVec v44;
  char pad50[0xb0 - 0x50];
  Y492MapB0 mB0;
  Y492MapC0 mC0;
  Y492MapD4 mD4;
  Y492MapD4 mE8;
  Y492Link* list; char pad100[0x120 - 0x100];
  int cnt120[2];
  char pad128[0x15c - 0x128];
  Y492U32Vec v15c;
  Y492u32 f168, f16c;
  Y492Map170 m170;
  char pad188[0x195 - 0x188];
  Y492u8 b195; char pad196[0x1a8 - 0x196];
  int f1a8[4];
  Y492u32 f1b8[3], f1c4[3], f1d0[3];
  Y492Sub sub[2];
  char pad694[0x6e4 - 0x694];
  float f6e4; Y492u32 f6e8; float f6ec; Y492u32 f6f0; char pad6f4[4];
  Y492u32 f6f8, f6fc, f700;
  Y492Map704 m704;
  Y492u32 f71c, f720; char pad724[0x738 - 0x724];
  Y492u32 f738[13]; char pad76c[4];
  __int64 f770;
  float f778, f77c, f780; char pad784[4];
  double f788, f790;
  Y492u32 f798, f79c; int f7a0; Y492u32 f7a4, f7a8; float f7ac;
  Y492Hash h7b0, h7c4;
  Y492u32 f7d8, f7dc; float f7e0;
  Y492Hash h7e4, h7f8;
  Y492u32 f80c;
  Y492Rgn* f810;
  Y492u8 b814; char pad815[3];
  int f818, f81c, f820, f824; char pad828[0x834 - 0x828];
  int f834, f838; char pad83c[0x848 - 0x83c];
  Y492u32 f848;
  Y492u32 f84c[4];
  float f85c;
  Y492u8 b860, b861; char pad862[2];
  int f864[4];
  Y492u32 f874;
  Y492u8 b878; char pad879[0x88c - 0x879];
  Y492u32 f88c[3][9];
  Y492u8 b8f8, b8f9; char pad8fa[0x904 - 0x8fa];
  short f904, f906;
  Y492Rgn* f908;
  int f90c, f910, f914;
  Y492u8 b918; char pad919[3];
  Y492u32 f91c, f920, f924, f928, f92c, f930;
  int f934, f938, f93c;
  Y492u32 f940, f944, f948, f94c;
  Y492u32 f950, f954, f958, f95c, f960, f964;
  bool Read(Y492Stream* s);
};
typedef char Y492chk1[__alignof(Y492) ? 1 : -1];
#pragma code_seg(".text$00721990")
bool Y492::Read(Y492Stream* s)
{
    Y492u16 version;
    s->GetU16(&version);
    if (version < 0x13)
    {
        return false;
    }
    int nA = 8;
    if (version >= 0x18)
    {
        s->GetS32(&nA);
    }
    int nB = 1;
    if (version >= 0x25)
    {
        s->GetS32(&nB);
    }
    int nC = 4;
    if (version >= 0x1c)
    {
        s->GetS32(&nC);
    }
    int nD = 7;
    if (version >= 0x1c)
    {
        s->GetS32(&nD);
    }
    FUN_005d9730(s, 0xc9bd939a, &f28, 0);
    FUN_005d9730(s, 0xc9bd939a, &f2c, 0);
    FUN_005d9730(s, 0xc9bd939a, &f30, 0);
    FUN_005d9730(s, 0xc9bd939a, &f34, 0);
    FUN_005d9730(s, 0xc9bd939a, &f3c, 0);
    void* a_9 = &f40;
    FUN_005d9730(s, 0xc9bd939a, a_9, 0);
    Y492u32 outerN, innerN;
    s->GetU32(&outerN);
    s->GetU32(&innerN);
    {
        Y492Vec3 empty;
        empty.b = 0;
        empty.e = 0;
        empty.c = 0;
        v44.FUN_00461120(outerN, &empty);
        Y492u32 i;
        for (i = 0; i < outerN; i++)
        {
            char fill = 0;
            char fill_s1;
            v44.b[i].resize(innerN, &fill_s1);
            {
                Y492u32 j;
                for (j = 0; j < innerN; j++)
                {
                    s->GetU8(v44.b[i].b + j);
                }
            }
        }
    }
    Y492u32 count;
    s->GetU32(&count);
    {
        Y492u32 fill = 0;
        Y492U32Vec* v = &v15c;
        Y492u32 sz = v->e - v->b;
        if (count < sz)
        {
            v->e = (Y492u32*)Y492Copy((char*)v->e, (char*)v->e, (char*)(v->b + count));
        }
        else
        {
            v->FUN_004fba20(v->e, count - sz, &fill);
        }
        Y492u32 i;
        for (i = 0; i < count; i++)
        {
            FUN_005d9730(s, 0xc9bd939a, &v->b[i], 0);
        }
    }
    FUN_005d9730(s, 0xc9bd939a, &f168, 0);
    FUN_005d9730(s, 0xc9bd939a, &f16c, 0);
    s->GetU32(&count);
    Y492u32 idx = 0;
    if (version < 0x14)
    {
        if (idx < count)
        {
            Y492u32 limA = 0xffff, limB = 0xffff, limC = 0xffff;
            do
            {
                Y492u32 key;
                s->GetU32(&key);
                Y492Rec66 rec;
                Y492u16* p = rec.a;
                int i, j;
                union { float f; Y492u32 u; } t;
                float f;
                for (i = 4; i != 0; i--)
                {
                    for (j = 4; j != 0; j--)
                    {
                        s->GetF32(&f);
                        t.f = f + 12582912.0f;
                        t.u -= 0x4b400000;
                        const Y492u32& mv = Y492Min(t.u, limA);
                        *p = (Y492u16)mv;
                        p++;
                    }
                }
                s->GetF32(&f);
                t.f = f + 12582912.0f;
                t.u -= 0x4b400000;
                rec.m = (Y492u16)Y492Min(t.u, limB);
                p = rec.c;
                for (i = 4; i != 0; i--)
                {
                    for (j = 4; j != 0; j--)
                    {
                        s->GetF32(&f);
                        t.f = f + 12582912.0f;
                        t.u -= 0x4b400000;
                        const Y492u32& mv = Y492Min(t.u, limC);
                        *p = (Y492u16)mv;
                        p++;
                    }
                }
                s->GetF32(&f);
                *m170.FUN_006d7820(&key) = rec;
                idx++;
            }
            while (idx < count);
        }
    }
    else
    {
        if (idx < count)
        {
            do
            {
                Y492u32 key;
                s->GetU32(&key);
                Y492Rec66 rec;
                Y492u16* p = rec.a;
                int i, j;
                for (i = 4; i != 0; i--)
                {
                    for (j = 4; j != 0; j--)
                    {
                        s->GetU16(p);
                        p++;
                    }
                }
                s->GetU16(&rec.m);
                p = rec.c;
                for (i = 4; i != 0; i--)
                {
                    for (j = 4; j != 0; j--)
                    {
                        s->GetU16(p);
                        p++;
                    }
                }
                *m170.FUN_006d7820(&key) = rec;
                idx++;
            }
            while (idx < count);
        }
    }
    {
        Y492u32* p = &f1c4[0];
        int i;
        for (i = 3; i != 0; i--)
        {
            s->GetU32(p - 3);
            s->GetU32(p);
            s->GetU32(p + 3);
            p++;
        }
    }
    FUN_005d9730(s, 0xc9bd939a, &f6f8, 0);
    FUN_005d9730(s, 0xc9bd939a, &f6fc, 0);
    s->GetU32(&f700);
    s->GetU32(&count);
    for (idx = 0; idx < count; idx++)
    {
        Y492u32 key;
        s->GetU32(&key);
        Y492Val704 rec;
        rec.f18 = 0;
        rec.v.b = 0;
        rec.v.e = 0;
        rec.v.c = 0;
        FUN_005d9730(s, 0x26bb767e, &rec.f0, 0);
        s->GetF32(&rec.f4);
        s->GetF32(&rec.f8);
        s->GetF32(&rec.fc);
        if (version < 0x1d)
        {
            Y492u32 n;
            s->GetU32(&n);
            Y492u32 i;
            for (i = 0; i < n; i++)
            {
                Y492u8 b;
                s->GetU8(&b);
            }
            b195 = 1;
        }
        FUN_005d9fa0(s, &rec.g1);
        s->GetU8(&rec.g2);
        s->GetU8(&rec.g3);
        s->GetF32(&rec.f14);
        if (version >= 0x17)
        {
            float f;
            s->GetF32(&f);
            rec.f18 = f;
        }
        else
        {
            float f;
            s->GetF32(&f);
            rec.f18 = f * 0.01f;
        }
        rec.w = 0;
        rec.g0 = 0;
        if (version > 0x1c)
        {
            Y492u32 n;
            s->GetU32(&n);
            rec.v.FUN_00711cd0(n);
            Y492u32 i;
            for (i = 0; i < n; i++)
            {
                Y492E10 e;
                FUN_005d9fa0(s, &e.b[0]);
                int k;
                for (k = 0; k < 4; k++)
                {
                    FUN_005d9fa0(s, &e.b[k + 1]);
                }
                s->GetU16(&e.x);
                s->GetU16(&e.y);
                Y492E10* pos = rec.v.e;
                if (pos != rec.v.c)
                {
                    if (pos)
                    {
                        *pos = e;
                    }
                    rec.v.e = rec.v.e + 1;
                }
                else
                {
                    Y492u32 sz = pos - rec.v.b;
                    Y492u32 len = sz;
                    len = Y492Max(len, 1) + sz;
                    Y492E10* ns;
                    if (len)
                    {
                        ns = (Y492E10*)FUN_0090cf54(len * 10);
                    }
                    else
                    {
                        ns = 0;
                    }
                    Y492E10*  d = ns;
                    Y492E10* q;
                    for (q = rec.v.b; q != pos; q++)
                    {
                        if (d)
                        {
                            *d = *q;
                        }
                        d++;
                    }
                    if (d)
                    {
                        *d = e;
                    }
                    d++;
                    if (rec.v.b)
                    {
                        FUN_0090cf63(rec.v.b);
                    }
                    rec.v.b = ns;
                    rec.v.e = d;
                    rec.v.c = ns + len;
                }
                if (e.b[0])
                {
                    rec.w |= e.y;
                }
                switch (e.y)
                {
                    case 2:
                    rec.g0 |= 1;
                    break;
                    case 3:
                    rec.g0 |= 2;
                    break;
                    case 6:
                    rec.g0 |= 4;
                    break;
                    case 7:
                    rec.g0 |= 8;
                    break;
                    case 5:
                    rec.g0 |= 0x20;
                    break;
                    case 8:
                    rec.g0 |= 0x10;
                    break;
                }
                if ((e.y == 7 && e.x == 6))
                {
                    rec.g0 |= 0x40;
                }
                if ((e.x == 7 && e.y == 6))
                {
                    rec.g0 |= 0x40;
                }
            }
        }
        if (version > 0x20)
        {
            s->GetF32(&rec.h);
            FUN_005d9fa0(s, &rec.k);
        }
        else
        {
            rec.h = 0;
            rec.k = 0;
        }
        Y492Val704* o = m704.FUN_006d90f0(&key);
        o->f0 = rec.f0;
        o->f4 = rec.f4;
        o->f8 = rec.f8;
        o->fc = rec.fc;
        o->g0 = rec.g0;
        o->g1 = rec.g1;
        o->g2 = rec.g2;
        o->g3 = rec.g3;
        o->f14 = rec.f14;
        o->f18 = rec.f18;
        o->v.FUN_00711ba0(&rec.v);
        o->w = rec.w;
        o->h = rec.h;
        o->k = rec.k;
        if (rec.v.b)
        {
            FUN_0090cf63(rec.v.b);
        }
    }
    FUN_005d9730(s, 0x223e2b67, &f71c, 0);
    FUN_005d9730(s, 0x223e2b67, &f720, 0);
    s->GetS64(&f770);
    s->GetF32(&f778);
    if (version > 0x28)
    {
        s->GetF32(&f77c);
    }
    s->GetF32(&f780);
    if (version > 0x15)
    {
        s->GetF64(&f788);
    }
    else
    {
        float f;
        s->GetF32(&f);
        f788 = f;
    }
    if (version > 0x28)
    {
        s->GetF64(&f790);
    }
    s->GetU32(&f798);
    {
        Y492u8 b;
        s->GetU8(&b);
        f79c = b;
    }
    s->GetS32(&f7a0);
    s->GetU32(&f7a4);
    s->GetU32(&f7a8);
    s->GetF32(&f7ac);
    char insRet[8];
    Y492u16 hk;
    s->GetU32(&count);
    {
        Y492u32 i;
        for (i = 0; i < count; i++)
        {
            Y492Hash* h = &h7b0;
            s->GetU16(&hk);
            h->FUN_00710dd0(h->n + 1);
            h->FUN_0060d270(insRet, &hk);
        }
    }
    s->GetU32(&count);
    {
        Y492u32 i;
        for (i = 0; i < count; i++)
        {
            Y492Hash* h = &h7c4;
            s->GetU16(&hk);
            h->FUN_00710dd0(h->n + 1);
            h->FUN_0060d270(insRet, &hk);
        }
    }
    if (version >= 0x1a)
    {
        s->GetU32(&f7d8);
        s->GetU32(&f7dc);
        s->GetF32(&f7e0);
        s->GetU32(&count);
        Y492u32 i;
        for (i = 0; i < count; i++)
        {
            Y492Hash* h = &h7e4;
            s->GetU16(&hk);
            h->FUN_00710dd0(h->n + 1);
            h->FUN_0060d270(insRet, &hk);
        }
        s->GetU32(&count);
        for (i = 0; i < count; i++)
        {
            Y492Hash* h = &h7f8;
            s->GetU16(&hk);
            h->FUN_00710dd0(h->n + 1);
            h->FUN_0060d270(insRet, &hk);
        }
    }
    {
        Y492u8 b;
        s->GetU8(&b);
        f80c = b;
    }
    {
        Y492Rgn* r = (Y492Rgn*)FUN_005e55e0(0x20);
        if (r)
        {
            r->fc = 1;
            r->l = 0x80000000;
            r->t = 0x80000000;
            r->r = 0x7fffffff;
            r->bt = 0x7fffffff;
            r->f4 = 0;
            r->f8 = 0;
            r->a = 0;
            if (r->l > 0 || r->t > 0 || r->r < 0 || r->bt < 0)
            {
                r->a = 2;
            }
        }
        else
        {
            r = 0;
        }
        f810 = r;
        FUN_005da410(s, r);
    }
    FUN_005d9fa0(s, &b814);
    s->GetS32(&f818);
    s->GetS32(&f81c);
    s->GetS32(&f820);
    s->GetS32(&f824);
    FUN_005d9fa0(s, &b918);
    s->GetU32(&f91c);
    s->GetU32(&f920);
    if (version < 0x19)
    {
        Y492u8 b1, b2;
        s->GetU8(&b1);
        s->GetU8(&b2);
        f904 = (Y492u16)b1;
        f906 = (Y492u16)b2;
    }
    else
    {
        s->GetS16(&f904);
        s->GetS16(&f906);
    }
    {
        Y492Rgn* r = (Y492Rgn*)FUN_005e55e0(0x20);
        if (r)
        {
            r->a = 0;
            r->b = 0;
            r->f4 = 0;
            r->f8 = 0;
            r->fc = 1;
            r->l = 0x80000000;
            r->t = 0x80000000;
            r->r = 0x7fffffff;
            r->bt = 0x7fffffff;
        }
        else
        {
            r = 0;
        }
        f908 = r;
        FUN_005da320(s, r);
    }
    FUN_005d9fa0(s, &b878);
    FUN_005d9fa0(s, &b861);
    s->GetF32(&f85c);
    s->GetS32(&f834);
    s->GetS32(&f838);
    s->GetU32(&f874);
    {
        Y492u32* p = f84c;
        int i;
        for (i = 4; i != 0; i--)
        {
            s->GetU32(p);
            p++;
        }
    }
    s->GetU8(&b860);
    s->GetU32(&f848);
    {
        int* p864 = f864;
        s->GetS32(p864);
        s->GetS32(p864 + 1);
        s->GetS32(p864 + 2);
        s->GetS32(p864 + 3);
    }
    {
        int row;
        Y492u32* rp = f88c[0];
        for (row = 0; row < 0x1b; row += 9)
        {
            int j;
            for (j = 0; j < nD; j++)
            {
                s->GetU32(&rp[j]);
            }
            for (j = nD; j < 9; j++)
            {
                f88c[0][row + j] = 0;
            }
            rp += 9;
        }
    }
    s->GetU8(&b8f8);
    s->GetU8(&b8f9);
    s->GetS32(&f90c);
    s->GetS32(&f910);
    if (version > 0x18)
    {
        s->GetS32(&f914);
    }
    s->GetU32(&f924);
    s->GetU32(&f928);
    s->GetU32(&f92c);
    s->GetU32(&f930);
    if (0x18 < version)
    {
        s->GetS32(&f934);
        s->GetS32(&f938);
        s->GetS32(&f93c);
        s->GetU32(&f940);
        s->GetU32(&f944);
        s->GetU32(&f948);
        s->GetU32(&f94c);
    }
    if (version > 0x27)
    {
        void* a_33 = &f950;
        s->GetU32(a_33);
        s->GetU32(&f954);
        s->GetU32(&f958);
        s->GetU32(&f95c);
        s->GetU32(&f960);
        s->GetU32(&f964);
    }
    else
    {
        f950 = 0;
        f954 = 0;
        f958 = 0;
        f95c = 0;
        f960 = 0;
        f964 = 0;
    }
    {
        int tbl[6];
        tbl[0] = 0;
        tbl[1] = 0;
        tbl[2] = 1;
        tbl[3] = 7;
        tbl[4] = 8;
        tbl[5] = 9;
        int si;
        for (si = 0; si < 2; si++)
        {
            Y492Sub* p;
            if (si == 0)
            {
                p = &sub[0];
            }
            else
            {
                p = &sub[1];
            }
            int n = nA;
            if (version < 0x23)
            {
                n = nC;
            }
            int j;
            for (j = 0; j < n; j++)
            {
                int ix = j;
                if (version < 0x23)
                {
                    ix = tbl[j];
                }
                Y492Ent* e = &p->e[ix];
                s->GetF32(&e->a);
                s->GetU32(&e->b);
                s->GetS32(&e->c);
                s->GetS32(&e->d);
                s->GetF32(&e->e);
            }
            if (version >= 0x25)
            {
                for (j = 0; j < nB; j++)
                {
                    Y492Ent* e = &p->e[13 + j];
                    s->GetF32(&e->a);
                    s->GetU32(&e->b);
                    s->GetS32(&e->c);
                    s->GetS32(&e->d);
                    s->GetF32(&e->e);
                }
            }
            for (j = 0; j < nA; j++)
            {
                s->GetU16(&p->s118[j]);
            }
            if (0x25 <= version)
            {
                for (j = 0; j < nB; j++)
                {
                    s->GetU16(&p->s118[13 + j]);
                }
            }
            s->GetU16(&p->s134);
            int n3 = 3;
            if (version >= 0x22)
            {
                s->GetS32(&n3);
            }
            for (j = 0; j < n3; j++)
            {
                Y492Ent2* e = &p->e2[j];
                s->GetU16(&e->a);
                if (version >= 0x17)
                {
                    float f;
                    s->GetF32(&f);
                    e->b = f;
                }
                else
                {
                    float f;
                    s->GetF32(&f);
                    e->b = f * 0.01f;
                }
                s->GetS32(&e->c);
                s->GetS32(&e->d);
                if (version >= 0x17)
                {
                    float f;
                    s->GetF32(&f);
                    e->e = f;
                }
                else
                {
                    float f;
                    s->GetF32(&f);
                    e->e = f * 0.01f;
                }
            }
            float g;
            s->GetF32(&g);
            p->f228 = g;
            s->GetF32(&g);
            p->f22c = g;
            FUN_005d9fa0(s, &p->b230);
            s->GetF32(&g);
            p->f234 = g;
            if (version > 0x14)
            {
                s->GetU8(&p->b238);
            }
            else
            {
                p->b238 = 0x80;
            }
        }
    }
    s->GetU32(&count);
    {
        Y492u32 i;
        for (i = 0; i < count; i++)
        {
            Y492u16 key;
            Y492Val2c v;
            s->GetU16(&key);
            s->GetU8(&v.a);
            s->GetU8(&v.b);
            s->GetU16(&v.c);
            s->GetU16(&v.d);
            int j;
            for (j = 0; j < nD; j++)
            {
                s->GetF32(&v.f[j]);
            }
            for (j = nD; j < 9; j++)
            {
                v.f[j] = 0;
            }
            *mC0.FUN_00713d60(&key) = v;
        }
    }
    s->GetF32(&sub[0].f23c);
    s->GetF32(&f6e4);
    s->GetU32(&f6e8);
    if (version > 0x14)
    {
        s->GetF32(&f6ec);
        s->GetU32(&f6f0);
    }
    else
    {
        f6ec = 0;
        f6f0 = 0;
    }
    {
        int i;
        for (i = 0; i < nA; i++)
        {
            s->GetU32(&f738[i]);
        }
        for (; i < 13; i++)
        {
            f738[i] = 0;
        }
    }
    {
        Y492u32 n = 0;
        s->GetU32(&n);
        int i;
        for (; i < 4; i++)
        {
            f1a8[i] = -1;
        }
        for (i = 0; (Y492u32)i < n; i++)
        {
            void* a_75 = &f1a8[i];
            s->GetU32(a_75);
        }
    }
    {
        Y492u32 n;
        s->GetU32(&n);
        Y492u32 i;
        for (i = 0; i < n; i++)
        {
            Y492u16 key;
            s->GetU16(&key);
            Y492Obj* o = (Y492Obj*)FUN_005e55e0(0x14);
            if (o)
            {
                o = o->FUN_005ff100();
            }
            else
            {
                o = 0;
            }
            o->AddRef();
            o->Read(s);
            Y492u16 key_s1;
            *mB0.FUN_00714560(&key_s1) = o;
        }
    }
    if (version > 0x1a)
    {
        int i;
        for (i = 0; i < nD; i++)
        {
            s->GetU32(&sub[0].p240[i]);
            s->GetU32(&sub[0].p24c[i]);
        }
        for (i = nD; i < 9; i++)
        {
            sub[0].p240[i] = 0;
            sub[0].p24c[i] = 0;
        }
    }
    if (version > 0x26)
    {
        s->GetU32(&sub[0].f258);
    }
    if (version > 0x1d)
    {
        Y492u32 nItems;
        s->GetU32(&nItems);
        Y492u32 it;
        for (it = 0; it < nItems; it++)
        {
            if (version < 0x20)
            {
                Y492u16 dummy;
                s->GetU16(&dummy);
            }
            Y492Item item;
            {
                Y492Link* h = (Y492Link*)FUN_0090cf54(0x28);
                h->next = h;
                h->prev = h;
                item.l1 = h;
                Y492Link* h2 = (Y492Link*)FUN_0090cf54(0x34);
                h2->next = h2;
                h2->prev = h2;
                Y492Link* tail = list;
                Y492Node* n = (Y492Node*)FUN_0090cf54(0x28);
                item.l2 = h2;
                Y492Item* pv = &n->v;
                if (pv)
                {
                    pv->FUN_0071e0e0(&item);
                }
                Y492Link* pr = tail->prev;
                n->l.next = tail;
                n->l.prev = pr;
                pr->next = &n->l;
                tail->prev = &n->l;
            }
            ((Y492L2*)&item.l2)->FUN_00714660();
            if (item.l2)
            {
                FUN_0090cf63(item.l2);
            }
            {
                Y492Link* h = item.l1;
                Y492Link* c = h->next;
                while (c != h)
                {
                    Y492NodeL1* cur = (Y492NodeL1*)c;
                    void* vb = cur->v.v.b;
                    c = c->next;
                    if (cur->v.v.b)
                    {
                        FUN_0090cf63(vb);
                    }
                    FUN_0090cf63(cur);
                }
                h->next = h;
                h->prev = h;
                FUN_0090cf63(h);
            }
            Y492Item* e = &((Y492Node*)list->prev)->v;
            s->GetU8(&e->c[0]);
            s->GetU8((&e->c[1]));
            s->GetU8(&e->c[2]);
            s->GetU8(&e->c[3]);
            s->GetU8(&e->c[4]);
            s->GetU8(&e->c[5]);
            {
                Y492u8 b;
                s->GetU8(&b);
                e->k = b;
            }
            s->GetU16(&e->u0c);
            s->GetU16(&e->u18);
            s->GetU16(&e->u1a);
            if (version > 0x25)
            {
                s->GetU8(&e->c1c);
                s->GetU8(&e->c1d);
            }
            else
            {
                Y492u8 a = e->c[0];
                Y492u8 b = *(&e->c[1]);
                e->c1c = a;
                e->c1d = b;
            }
            Y492u32 nSub, k;
            s->GetU32(&nSub);
            for (k = 0; k < nSub; k++)
            {
                Y492L1Val v;
                v.v.b = 0;
                v.v.e = 0;
                v.v.c = 0;
                s->GetF32(&v.f);
                s->GetS16(&v.b);
                s->GetS16(&v.c);
                s->GetU16(&v.a);
                FUN_005db520(s, &v.v);
                if (version > 0x23)
                {
                    s->GetU16(&v.p);
                    s->GetU16(&v.r);
                    s->GetU16(&v.q);
                    s->GetU16(&v.s);
                }
                else
                {
                    v.p = 0;
                    v.r = 0;
                    v.q = 0;
                    v.s = 0;
                }
                {
                    Y492Link* tail = e->l1;
                    Y492NodeL1* n = (Y492NodeL1*)FUN_0090cf54(0x28);
                    Y492L1Val* o = &n->v;
                    if (o)
                    {
                        o->a = v.a;
                        o->b = v.b;
                        o->c = v.c;
                        o->f = v.f;
                        o->v.FUN_00459e80(&v.v);
                        o->p = v.p;
                        o->q = v.q;
                        o->r = v.r;
                        o->s = v.s;
                    }
                    Y492Link* pr = tail->prev;
                    n->l.next = tail;
                    n->l.prev = pr;
                    pr->next = &n->l;
                    tail->prev = &n->l;
                }
                if (v.v.b)
                {
                    FUN_0090cf63(v.v.b);
                }
            }
            s->GetU32(&nSub);
            for (k = 0; k < nSub; k++)
            {
                Y492L2Val v;
                v.v.b = 0;
                v.v.e = 0;
                v.v.c = 0;
                v.w.b = 0;
                v.w.e = 0;
                v.w.c = 0;
                s->GetF32(&v.f);
                s->GetS16(&v.a);
                s->GetS16(&v.b);
                s->GetS16(&v.c);
                s->GetS16(&v.d);
                FUN_005db520(s, &v.v);
                if (version > 0x1e)
                {
                    FUN_005db520(s, &v.w);
                }
                if (version > 0x23)
                {
                    s->GetU16(&v.p);
                    s->GetU16(&v.r);
                    s->GetU16(&v.q);
                    s->GetU16(&v.s);
                }
                else
                {
                    v.p = 0;
                    v.r = 0;
                    v.q = 0;
                    v.s = 0;
                }
                Y492Link* tail = e->l2;
                Y492NodeL2* n = (Y492NodeL2*)FUN_0090cf54(0x34);
                Y492L2Val* o = &n->v;
                if (o)
                {
                    o->a = v.a;
                    o->b = v.b;
                    o->c = v.c;
                    o->d = v.d;
                    o->f = v.f;
                    o->v.FUN_00459e80(&v.v);
                    o->w.FUN_00459e80(&v.w);
                    o->p = v.p;
                    o->q = v.q;
                    o->r = v.r;
                    o->s = v.s;
                }
                Y492Link* pr = tail->prev;
                n->l.next = tail;
                n->l.prev = pr;
                pr->next = &n->l;
                tail->prev = &n->l;
                if (v.w.b)
                {
                    FUN_0090cf63(v.w.b);
                }
                if (v.v.b)
                {
                    FUN_0090cf63(v.v.b);
                }
            }
            Y492Link* back = list->prev;
            Y492u32 mk = (e->c[0] << 8) | e->c[1];
            *mD4.FUN_00713df0(&mk) = back;
            mk = (e->c[2] << 8) | e->c[3];
            *mE8.FUN_00713df0(&mk) = back;
            int kk = e->k;
            if (kk >= 0 && kk < 2)
            {
                cnt120[kk]++;
            }
        }
    }
    return s->Err() == 0;
}
#pragma code_seg()



// submitted: devol-tool; model none (volatile removed by script)
// improves: 00721990
// cleaner: volatile removed (automatic)
