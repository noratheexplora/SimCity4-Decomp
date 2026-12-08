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
//@@block 0071F830
extern "C" void* __cdecl gm604_new(unsigned n);
extern int gm604_b0d478;
extern  int gm604_b4b2e8;
extern double gm604_a80990;
struct gm604_HM {
    int a;  int b, c, d; int e;
    void resize(int n);
    __forceinline void init() { b = 0; c = 0; d = 0; e = 0; resize(100); }
};
struct gm604_Timer { void init(int n); };
struct gm604_Curve { void init(); };
struct gm604_VecU { void assign(int n, int* v); };
struct gm604_VecA { int a, b, c; void reserve(int n); __forceinline void init() { a = 0; b = 0; c = 0; } };
#define I_(o) (*( int*)((char*)this + (o)))
#define N_(o) (*(int*)((char*)this + (o)))
#define A_(o) ((int*)((char*)this + (o)))
#define B_(o) (*( char*)((char*)this + (o)))
#define W_(o) (*( short*)((char*)this + (o)))
#define G_(o) (*( float*)((char*)this + (o)))
#define SI(o) (*( int*)(s + (o)))
#define SB(o) (*( char*)(s + (o)))
#define SW(o) (*( short*)(s + (o)))
#define SF(o) (*( float*)(s + (o)))
struct gm604_TS { gm604_TS(); };
#pragma code_seg(".text$0071F830")
gm604_TS::gm604_TS()
{
    I_(4) = 0xa81174;
    I_(8) = 0xa80784;
    I_(0) = 0xab33d0;
    I_(4) = 0xab33bc;
    I_(8) = 0xab33a4;
    B_(0xc) = 0;
    I_(0x10) = 0;
    I_(0x14) = 0;
    I_(0x18) = 0;
    I_(0x1c) = 0;
    I_(0x30) = 0;
    I_(0x34) = 0;
    I_(0x38) = 0;
    I_(0x3c) = 0;
    I_(0x40) = 0;
    I_(0x44) = 0;
    I_(0x48) = 0;
    I_(0x4c) = 0;
    I_(0x50) = 0;
    I_(0x54) = 0;
    I_(0x58) = 0;
    W_(0x60) = 1;
    I_(0x64) = 0;
    I_(0x68) = 0;
    I_(0x6c) = 0;
    I_(0x70) = 0;
    I_(0x74) = 0;
    I_(0x78) = 0;
    I_(0x7c) = 0;
    I_(0x80) = 0;
    I_(0x84) = 0;
    {
        int n = 4;
        int* p = A_(0x88);
        do
        {
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
            p += 3;
        }
        while (--n);
    }
    N_(0xb8) = 0;
    {
        int* t = (int*)gm604_new(0x18);
        N_(0xb8) = (int)t;
        I_(0xbc) = 0;
        *(char*)t = 0;
        ((int*)N_(0xb8))[1] = 0;
        ((int*)N_(0xb8))[2] = N_(0xb8);
        ((int*)N_(0xb8))[3] = N_(0xb8);
    }
    I_(0xc4) = 0;
    ((gm604_HM*)A_(0xc8))->init();
    ((gm604_HM*)A_(0xdc))->init();
    ((gm604_HM*)A_(0xf0))->init();
    N_(0x104) = 0;
    {
        int* q = (int*)gm604_new(0x28);
        q[0] = (int)q;
        q[1] = (int)q;
        I_(0x104) = (int)q;
    }
    I_(0x108) = 0;
    I_(0x114) = 0;
    I_(0x118) = 0;
    I_(0x11c) = 0;
    gm604_VecA* v130 = (gm604_VecA*)A_(0x130);
    v130->init();
    I_(0x13c) = 0;
    I_(0x140) = 0;
    N_(0x144) = 0;
    ((gm604_Timer*)A_(0x148))->init(4);
    I_(0x16c) = 0;
    I_(0x164) = 0;
    I_(0x16c) = 0;
    I_(0x168) = 0;
    I_(0x170) = 0;
    I_(0x174) = 0;
    ((gm604_HM*)A_(0x178))->init();
    B_(0x19c) = 0;
    B_(0x19d) = 0;
    N_(0x1a0) = 0;
    {
        int* t = (int*)gm604_new(0x18);
        N_(0x1a0) = (int)t;
        I_(0x1a4) = 0;
        *(char*)t = 0;
        ((int*)N_(0x1a0))[1] = 0;
        ((int*)N_(0x1a0))[2] = N_(0x1a0);
        ((int*)N_(0x1a0))[3] = N_(0x1a0);
    }
    I_(0x1ac) = -1;
    {
        int* p = A_(0x32c);
        int n = 12;
        do
        {
            p[-3] = 0;
            p[0] = 0;
            p += 5;
        }
        while (--n);
    }
    I_(0x40c) = 0;
    I_(0x410) = 0;
    I_(0x418) = 0;
    I_(0x424) = 0;
    I_(0x428) = 0;
    I_(0x42c) = 0;
    I_(0x430) = 0;
    I_(0x434) = 0;
    I_(0x438) = 0;
    I_(0x43c) = 0;
    char* e = (char*)A_(0x440);
    {
        int* p = (int*)(e + 0x148);
        int n = 12;
        do
        {
            p[-3] = 0;
            p[0] = 0;
            p += 5;
        }
        while (--n);
    }
    *(int*)(e + 0x228) = 0;
    *(int*)(e + 0x22c) = 0;
    *(int*)(e + 0x234) = 0;
    N_(0x6fc) = 0;
    N_(0x700) = 0;
    N_(0x704) = 0;
    N_(0x708) = 1;
    ((gm604_HM*)A_(0x70c))->init();
    I_(0x720) = 0x3f800000;
    I_(0x724) = 0;
    I_(0x728) = 0;
    I_(0x730) = 0;
    I_(0x734) = 0;
    N_(0x738) = 0;
    {
        char* t = (char*)gm604_new(8);
        I_(0x730) = (int)t;
        I_(0x734) = (int)t;
        I_(0x738) = (int)(t + 8);
        *t = 0;
    }
    I_(0x72c) = 0xa80810;
    I_(0x73c) = 0;
    *(double*)A_(0x798) = gm604_a80990;
    N_(0x778) = 0;
    N_(0x77c) = 0;
    N_(0x780) = 0;
    N_(0x784) = 0;
    N_(0x788) = 0;
    N_(0x7a4) = 2;
    N_(0x7ac) = 0;
    N_(0x7b0) = 0;
    N_(0x7b4) = 0;
    ((gm604_HM*)A_(0x7b8))->init();
    ((gm604_HM*)A_(0x7cc))->init();
    N_(0x7e0) = 0;
    N_(0x7e4) = 0;
    N_(0x7e8) = 0;
    ((gm604_HM*)A_(0x7ec))->init();
    ((gm604_HM*)A_(0x800))->init();
    I_(0x84c) = 0;
    B_(0x920) = 0;
    I_(0x924) = 0;
    I_(0x928) = 0;
    I_(0x934) = 0;
    I_(0x938) = 0;
    I_(0x950) = 0;
    I_(0x970) = 1;
    I_(0x978) = 0x3d000000;
    I_(0xb88) = 0x3f99999a;
    I_(0xb8c) = 0x3f99999a;
    I_(0xb90) = 0x42000000;
    I_(0xb94) = gm604_b0d478;
    I_(0xb98) = 0x3f333333;
    I_(0xb9c) = 0x18;
    I_(0xba0) = gm604_b0d478;
    I_(0xc50) = 1;
    B_(0xbc8) = 0x3c;
    I_(0xc48) = 0x16d;
    I_(0xc4c) = 0x80;
    I_(0xc54) = 0x42b40000;
    I_(0xc58) = 0x42800000;
    B_(0xc68) = 0;
    I_(0xc6c) = 0;
    I_(0xc70) = 0;
    I_(0xc74) = 0;
    N_(0xce4) = 0x3f800000;
    N_(0xcf8) = 0x3f400000;
    N_(0xcfc) = 0x3f000000;
    N_(0xd00) = 0x40800000;
    N_(0xd04) = 0;
    N_(0xd08) = 0x3a83126f;
    N_(0xd0c) = 0x3e03126f;
    ((gm604_Curve*)A_(0xd10))->init();
    ((gm604_Curve*)A_(0xd20))->init();
    ((gm604_Curve*)A_(0xd30))->init();
    ((gm604_Curve*)A_(0xd40))->init();
    I_(0x818) = 0;
    I_(0x830) = 0;
    I_(0x834) = 0;
    I_(0x904) = 0;
    I_(0x910) = 0;
    B_(0x838) = 1;
    I_(0x908) = 0;
    G_(0xba4) = 0.0f;
    G_(0xba8) = 0.0f;
    G_(0xbac) = 0.0f;
    G_(0xbb0) = 0.0f;
    G_(0xbb4) = 0.0f;
    G_(0xbb8) = 0.0f;
    {
        int* p = A_(0xb54);
        int n = 13;
        do
        {
            p[30] = 0;
            p[0] = 0;
            p++;
        }
        while (--n);
    }
    G_(0xbbc) = 0.0f;
    G_(0xbc0) = 0.0f;
    G_(0xbc4) = 0.0f;
    for (int i = 0; i < 2; i++)
    {
        char* s = i == 0 ? (char*)A_(0x1e4) : e;
        {
             int* p = (int*)(s + 8);
            int n = 13;
            do
            {
                p[-2] = 0;
                p[-1] = 0;
                p[0] = 0;
                p[1] = 0;
                p[2] = 0;
                p += 5;
            }
            while (--n);
        }
        SI(0x104) = 0;
        SI(0x108) = 0;
        SI(0x10c) = 0;
        SI(0x110) = 0;
        SI(0x114) = 0;
        SF(0x118) = 0.0f;
        SF(0x11c) = 0.0f;
        SF(0x12c) = 0.0f;
        SF(0x120) = 0.0f;
        SF(0x124) = 0.0f;
        SF(0x128) = 0.0f;
        SW(0x130) = 0;
        SW(0x132) = 0;
        SW(0x134) = 0;
        SB(0x238) = 0;
        {
             int* p = ( int*)(s + 0x140);
            int n = 12;
            do
            {
                *( short*)(p - 2) = 0;
                p[-1] = gm604_b4b2e8;
                p[0] = 0;
                p[1] = 0;
                p[2] = gm604_b4b2e8;
                p += 5;
            }
            while (--n);
        }
        SI(0x228) = gm604_b4b2e8;
        SI(0x22c) = gm604_b4b2e8;
        SB(0x230) = 0;
        SI(0x234) = gm604_b4b2e8;
    }
    G_(0x740) = 0.0f;
    G_(0x744) = 0.0f;
    G_(0x748) = 0.0f;
    G_(0x74c) = 0.0f;
    G_(0x750) = 0.0f;
    G_(0x758) = 0.0f;
    G_(0x754) = 0.0f;
    G_(0x75c) = 0.0f;
    G_(0x764) = 0.0f;
    G_(0x76c) = 0.0f;
    G_(0x768) = 0.0f;
    G_(0x760) = 0.0f;
    G_(0x770) = 0.0f;
    G_(0x1b0) = 0.0f;
    G_(0x1b4) = 0.0f;
    *(float*)A_(0x1b8) = 0.0f;
    *(float*)A_(0x1bc) = 0.0f;
    {
        int t = 0;
        ((gm604_VecU*)A_(0x424))->assign(9, &t);
    }
    {
        int t = 0;
        ((gm604_VecU*)A_(0x430))->assign(9, &t);
    }
    ((gm604_VecA*)A_(0x13c))->reserve(100);
    v130->reserve(100);
    G_(0x128) = 0.0f;
    G_(0x12c) = 0.0f;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0071F830
// cleaner: volatile removed (automatic)
