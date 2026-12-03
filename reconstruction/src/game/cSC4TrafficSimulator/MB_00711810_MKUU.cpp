// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_00711810_00711810 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00711810_00711810(int, int);   // +0x0
    virtual int slot1_00711810_00711810();   // +0x4
    virtual int slot2_00711810_00711810();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_00711810_00711810 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00711810_00711810();   // +0x14
    virtual int CreatePathFinder_00711810_00711810(int);   // +0x18
    virtual int SetupPathFinderForLot_00711810_00711810(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00711810_00711810();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00711810_00711810();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00711810_00711810();   // +0x28
    virtual int GetBackgroundTraffic_00711810_00711810(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00711810_00711810(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00711810_00711810();   // +0x34
    virtual int GetTripScale_00711810_00711810();   // +0x38
    virtual int GetTripScaleForDisplay_00711810_00711810();   // +0x3c
    virtual int IsRoadDamaged_00711810_00711810(int, int);   // +0x40
    virtual int CheckRailAccident_00711810_00711810(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00711810_00711810();   // +0x48
    virtual int SetMaxTripCapacity_00711810_00711810(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00711810_00711810(int, int);   // +0x50
    virtual int GetTrafficArrived_00711810_00711810(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00711810_00711810();   // +0x58
    virtual int GetCapacity_00711810_00711810(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00711810_00711810(int, int, int);   // +0x60
    virtual int GetConnectionCount_00711810_00711810(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00711810_00711810(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00711810_00711810();   // +0x6c
    virtual int GetTransitSwitches_00711810_00711810(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00711810_00711810(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00711810_00711810(int);   // +0x78
    virtual int GetFerryRoutesInUse_00711810_00711810(int);   // +0x7c
    virtual int GetFerryTerminalCount_00711810_00711810(int);   // +0x80
    virtual int GetWaterRoute_00711810_00711810(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00711810_00711810();   // +0x88
    virtual int GetTransitSwitchQueryData_00711810_00711810(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00711810_00711810(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00711810_00711810(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00711810_00711810(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00711810_00711810(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00711810_00711810(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00711810_00711810(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00711810_00711810(int, int);   // +0xa8
    virtual int slot43_00711810_00711810(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_00711810_00711810 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00711810_00711810();   // +0x14
    virtual int CreatePathFinder_00711810_00711810(int);   // +0x18
    virtual int SetupPathFinderForLot_00711810_00711810(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00711810_00711810();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00711810_00711810();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00711810_00711810();   // +0x28
    virtual int GetBackgroundTraffic_00711810_00711810(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00711810_00711810(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00711810_00711810();   // +0x34
    virtual int GetTripScale_00711810_00711810();   // +0x38
    virtual int GetTripScaleForDisplay_00711810_00711810();   // +0x3c
    virtual int IsRoadDamaged_00711810_00711810(int, int);   // +0x40
    virtual int CheckRailAccident_00711810_00711810(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00711810_00711810();   // +0x48
    virtual int SetMaxTripCapacity_00711810_00711810(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00711810_00711810(int, int);   // +0x50
    virtual int GetTrafficArrived_00711810_00711810(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00711810_00711810();   // +0x58
    virtual int GetCapacity_00711810_00711810(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00711810_00711810(int, int, int);   // +0x60
    virtual int GetConnectionCount_00711810_00711810(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00711810_00711810(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00711810_00711810();   // +0x6c
    virtual int GetTransitSwitches_00711810_00711810(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00711810_00711810(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00711810_00711810(int);   // +0x78
    virtual int GetFerryRoutesInUse_00711810_00711810(int);   // +0x7c
    virtual int GetFerryTerminalCount_00711810_00711810(int);   // +0x80
    virtual int GetWaterRoute_00711810_00711810(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00711810_00711810();   // +0x88
    virtual int GetTransitSwitchQueryData_00711810_00711810(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00711810_00711810(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00711810_00711810(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00711810_00711810(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00711810_00711810(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00711810_00711810(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00711810_00711810(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00711810_00711810(int, int);   // +0xa8
    virtual int slot43_00711810_00711810(int);   // +0xac
};
// ---- end generated types ----
//@@block 00711810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Holder705_00711810_00711810 { V1 V1 virtual void Release(); V4 virtual int Props(); };
struct PMgr705_00711810_00711810 { V1 V1 V1 virtual char Get(int*, unsigned, Holder705_00711810_00711810**, int, int); };
struct Obj705_00711810_00711810 { V16 virtual int Props(); };
struct Zoo705_00711810_00711810 { V4 V4 V4 V1 V1 virtual int Count(); virtual void Ids(unsigned*, unsigned*); V4 virtual Obj705_00711810_00711810* At(unsigned); };
struct CV705_00711810_00711810 { unsigned char* b; unsigned char* e; unsigned char* c; };
struct IV705_00711810_00711810 { int* b; int* e; int* c; };
extern "C" PMgr705_00711810_00711810* DAT_00b43ca8_00711810_00711810;
extern "C" Zoo705_00711810_00711810* DAT_00b43d90_00711810_00711810;
extern "C" char Prop1705_00711810_00711810(int, unsigned, CV705_00711810_00711810*);
extern "C" char Prop2705_00711810_00711810(int, unsigned, IV705_00711810_00711810*);
extern "C" void Free705_00711810_00711810(void*);
extern "C" void* NewArr705_00711810_00711810(unsigned);
extern "C" void DelArr705_00711810_00711810(void*);
__forceinline const int& Max705_00711810_00711810(const int& a, const int& b) { return a < b ? b : a; }
__forceinline const int& Min705_00711810_00711810(const int& a, const int& b) { return a > b ? b : a; }
struct Sim705_00711810_00711810 { void Update(); };
#pragma code_seg(".text$00711810")
void Sim705_00711810_00711810::Update()
{
    Holder705_00711810_00711810* h;
    int key[3];
    key[0] = 0x6534284a;
    key[1] = 0xe7e2c2db;
    key[2] = 0xc9133286;
    if (DAT_00b43ca8_00711810_00711810->Get(key, 0xa52160f5, &h, 0, 0))
    {
        int props = h->Props();
        int i = 0;
        unsigned char* p = (unsigned char*)this + 0xc5d;
        do
        {
            CV705_00711810_00711810 v;
            v.b = 0; v.e = 0; v.c = 0;
            char ok = Prop1705_00711810_00711810(props, i + 0x4953e8a3, &v);
            if (ok)
            {
                p[-1] = v.b[0];
                p[0] = v.b[1];
                p[1] = v.b[2];
            }
            if (v.b) Free705_00711810_00711810(v.b);
            i++;
            p += 3;
        } while (i < 4);
        h->Release();
    }
    Zoo705_00711810_00711810* z = DAT_00b43d90_00711810_00711810;
    if (z && z->Count())
    {
        unsigned* ids = (unsigned*)NewArr705_00711810_00711810(z->Count() << 2);
        unsigned cnt;
        z->Ids(ids, &cnt);
        for (unsigned i = 0; i < cnt; i++)
        {
            Obj705_00711810_00711810* o = z->At(ids[i]);
            IV705_00711810_00711810 v;
            v.b = 0; v.e = 0; v.c = 0;
            if (o)
            {
                if (o->Props() && Prop2705_00711810_00711810(o->Props(), 0x8a612fee, &v))
                {
                    int tmp;
                    int zero = 0;
                    int hundred = 100;
                    unsigned char* p = (unsigned char*)this + 0xc60;
                    int* q = v.b + 2;
                    int n = 3;
                    do
                    {
                        tmp = p[-1] + q[-2];
                        tmp = Max705_00711810_00711810(tmp, zero);
                        p[-1] = (unsigned char)Min705_00711810_00711810(tmp, hundred);
                        tmp = p[0] + q[-1];
                        tmp = Max705_00711810_00711810(tmp, zero);
                        p[0] = (unsigned char)Min705_00711810_00711810(tmp, hundred);
                        tmp = p[1] + q[0];
                        tmp = Max705_00711810_00711810(tmp, zero);
                        tmp = Min705_00711810_00711810(tmp, hundred);
                        p[1] = (unsigned char)tmp;
                        q += 3;
                        p += 3;
                    } while (--n);
                }
                if (v.b) Free705_00711810_00711810(v.b);
            }
        }
        DelArr705_00711810_00711810(ids);
    }
}
#pragma code_seg()






