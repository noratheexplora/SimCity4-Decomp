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
//@@block 00714740
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define AT(T,o) (*(T*)((char*)this+(o)))
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Rc { int x0, z0, x1, z1; };
struct Occ { V1 V1 V1 virtual int Holder(); V4 V4 V1 V1 virtual void GetRect(Rc*); };
struct Grid { V4 V1 V1 virtual Occ* Get(int, unsigned __int64 v); };
struct Conn { V1 V1 V1 virtual int Id(); };
struct IV { Z_prmz<int *> s; Z_prmz<int *> f; Z_prmz<int *> e; void FUN_006bdf10(int, int*); };
extern Grid* DAT_00b43d08;
char __cdecl FUN_005ff510(int, int, IV*);
void __cdecl FUN_005fe6b0(int, int, IV*);
void __cdecl FUN_0090cf63(void*);
void __fastcall FUN_0070de70(int);
struct T {
    V16 V4 virtual unsigned Cap(int, int);
    int FUN_007114e0(int, int, int);
    Conn* FUN_007104a0(int, int, int);
    unsigned FUN_0070dff0(int, int);
    void Run(int traffic, short x, short z, unsigned char a, unsigned char b);
};
#pragma code_seg(".text$00714740")
void T::Run(int traffic, short x, short z, unsigned char a, unsigned char b)
{
    unsigned zi = z;
    int conn = 0;
    int h;
    int bi;
    {
        int xi = x;
        Rc rc;
        if (xi < AT(int, 0x18c) || zi < AT(int, 0x190) || xi > AT(int, 0x194) || zi > AT(int, 0x198))
        {
            unsigned ai = a;
            h = FUN_007114e0(ai, xi, zi);
            Conn* c = FUN_007104a0(ai, xi, z);
            if (c)
            {
                conn = c->Id();
                a = (unsigned char)(b);
                if (3 > a)
                {
                    IV v;
                    if (!FUN_005ff510(conn, (a + 0xaa9ea81a), &v))
                    {
                        int zero = 0;
                        int* a_298 = &zero;
                        v.FUN_006bdf10(9, a_298);
                    }
                    int* c_355 = v.s;
                    c_355[ai] += traffic;
                    FUN_005fe6b0(conn, (a + 0xaa9ea81a), &v);
                    if (v.s != 0)
                    {
                        FUN_0090cf63(v.s);
                    }
                }
            }
            rc.x0 = xi;
            {
                int zz2 = z;
                rc.z0 = zz2;
                rc.x1 = xi;
                rc.z1 = zz2;
            }
        }
        else
        {
            Occ* o = DAT_00b43d08->Get(xi, zi);
            h = o->Holder();
            if (!o)
            {
                return;
            }
            o->GetRect(&rc);
        }
        if (h != 0)
        {
            bi = b;
            unsigned cap = Cap(h, bi);
            unsigned cur = FUN_0070dff0(h, bi) + traffic;
            FUN_0070de70(bi + 4);
            if (conn != 0)
            {
                FUN_0070de70(bi + 4);
            }
            if (cur >= cap)
            {
                int mask = 1 << bi;
                int off = rc.x0 * 12;
                for (traffic = rc.x0; traffic <= rc.x1; ++traffic, off += 12)
                {
                    for (int zv = rc.z0; zv <= rc.z1; zv++)
                    {
                        *(char*)(*(int*)(off + AT(int, 0x4c) + 0xc) + zv + 1) &= ~(char)mask;
                    }
                }
                ((int*)((char*)this + 0x1b0))[bi]--;
            }
        }
    }
}
#pragma code_seg()
