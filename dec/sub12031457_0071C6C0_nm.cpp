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
//@@block 0071C6C0
typedef unsigned unsigned uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect4 { int a, b, c, d; };
struct Rect16 : Rect4 { Rect16() {} __forceinline Rect16(const Rect16& o) { *(Rect4*)this = o; } };
struct Info { char pad[0x13]; uchar m13; };
struct Trip {
    char pad0[0x1c];
    uchar m1c; char pad1d; uchar m1e; char pad1f;
    ushort m20, m22;
    char pad24[4];
    uint m28;
};
struct Req { char pad0[0x48]; int m48; char pad4c; char m4d; };
struct Path {
    V4 V1
    virtual void SetFlags(int f);
    V1
    virtual void Reset();
    V4 V4 V4 V1 V1 V1
    virtual int Run();
    virtual int GetRoute(Rect16 r, ushort x, ushort y, int k, uchar c);
    V1 V1
    virtual void GetDest(void* a, void* b);
    V1 V1
    virtual char Failed();
    V1
    virtual void GetResult(void* t, uint* out);
    char pad4[0xc];
    Info* m10;
    char pad14[4];
    Rect16 m18;
    Rect16 m28;
    char pad38[0x58 - 0x38];
    int m58, m5c;
    char pad60[4];
    ushort m64, m66;
    int m68, m6c;
    char pad70[0x10];
    int m80;
    char pad84[0xc];
    int m90;
    char pad94[0xee - 0x94];
    ushort mee, mf0;
    uchar mf2;
};
struct NetObj { V4 V4 V4 V1 V1 virtual void GetRect(void* r); };
struct NetMgr { V4 V1 V1 virtual NetObj* Find(int x, int y, int k); };
extern NetMgr* g_NetMgr;
struct CellVec { char Contains(int x, int y); };
struct cSC4TrafficSimulator {
    char pad0[0x18c];
    CellVec m18c;
    char pad18d[0x830 - 0x18d];
    Path* a;
    Path* b;
    void ApplyRoute(void* t, int route);
    ushort* GetTrafficNeighborConnection(int x, int y);
    void FindHighwayReturnTile(int* x, int* y, int k);
    int PerformPathSearch(Req* req, Trip* t);
};
#pragma code_seg(".text$0071C6C0")
int cSC4TrafficSimulator::PerformPathSearch(Req* req, Trip* t)
{
    char flag = (t->m1e >> 1) & 1;
    Path* pa = a;
    Path* pb = b;
    int r;
    int x, y;
    if (req->m48 != 2)
    {
        r = pa->Run();
        if (r == 2)
        {
            req->m48 = 1;
            return 2;
        }
        if (0 == r)
        {
            req->m48 = r;
            return 0;
        }
        pa->GetDest(&x, &y);
        t->m20 = (ushort)x;
        t->m22 = (ushort)y;
        if (req->m4d == 0)
        {
            pa->GetResult(t, &t->m28);
            if (!flag)
            {
                ApplyRoute(t, pa->GetRoute(pa->m18, t->m20, t->m22, 0, t->m1c));
            }
            req->m48 = 0;
            return r;
        }
        if (pa->Failed())
        {
            t->m1e = (t->m1e | 1);
            pa->GetResult(t, &t->m28);
            if (!flag)
            {
                ApplyRoute(t, pa->GetRoute(pa->m18, t->m20, t->m22, 2, t->m1c));
            }
            req->m48 = 0;
            return r;
        }
        t->m1e &= 0xfe;
        if (m18c.Contains(pa->m58, pa->m5c))
        {
            NetObj* o = g_NetMgr->Find(pa->m58, pa->m5c, 0);
            if (o)
            {
                o->GetRect(&pb->m18);
            }
        }
        else
        {
            long k;
            int hx, hy;
            k = pa->m10->m13;
            hx = pa->m58;
            hy = pa->m5c;
            if ((k == 1 || k == 2) && (*GetTrafficNeighborConnection(hx, hy) & 0x1108))
            {
                FindHighwayReturnTile(&hx, &hy, 0);
            }
            pb->m18.a = hx;
            pb->m18.b = hy;
            pb->m18.c = hx;
            pb->m18.d = hy;
        }
        if (m18c.Contains(pa->m18.a, pa->m18.b))
        {
            pb->m28 = pa->m18;
        }
        else
        {
            int hx, hy;
            hx = pa->m18.a;
            hy = pa->m18.b;
            ushort* conn = GetTrafficNeighborConnection(hx, hy);
            if (conn && (*conn & 0x1108))
            {
                FindHighwayReturnTile(&hx, &hy, 1);
                pb->m28.a = hx;
                pb->m28.b = hy;
                pb->m28.c = hx;
                pb->m28.d = hy;
            }
            else
            {
                pb->m28 = pa->m18;
            }
        }
        pb->Reset();
        pb->SetFlags(1);
        pb->m68 = pa->m6c;
        pb->m80 = 3;
        pb->m64 = pa->m64;
        pb->m66 = (ushort)(1 << pa->m10->m13);
        pb->m90 = pa->m90;
        ushort e = pa->mee;
        if (e != 0xfffe)
        {
            pb->mee = e;
            pb->mf0 = pa->mf0;
            pb->mf2 = pa->mf2;
            pb->SetFlags(8);
        }
        req->m48 = 2;
    }
    r = pb->Run();
    if (r == 2)
    {
        return 2;
    }
    req->m48 = 0;
    if (r == 0)
    {
        return 0;
    }
    pa->GetResult(t, &t->m28);
    uint extra;
    pb->GetResult((char*)t + 0xc, &extra);
    t->m28 |= extra;
    if (!flag)
    {
        ApplyRoute(t, pa->GetRoute(pa->m18, t->m20, t->m22, 0, t->m1c));
        ApplyRoute((char*)t + 0xc, pa->GetRoute(pa->m18, t->m20, t->m22, 1, t->m1c));
    }
    return r;
}
// submitted: wave18-a; model claude-opus-5-5
// fixes-bug: old drafts model 0x719910 as a 7-arg ApplyRoute(t, route, rect, x, y, k, c) with a zero-arg GetRoute; the real code is ApplyRoute(t, pa->GetRoute(rect, ushort x, ushort y, k, uchar c)) (vslot 0x60 takes the args); also the fallback m28 copy is a plain struct copy (a,b,c,d order)
// improves: 0071C6C0
