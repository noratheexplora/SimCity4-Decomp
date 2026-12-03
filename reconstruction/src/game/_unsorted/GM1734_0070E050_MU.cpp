// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_0070E050 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0070E050(int, int);   // +0x0
    virtual int slot1_0070E050();   // +0x4
    virtual int slot2_0070E050();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_0070E050 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070E050();   // +0x14
    virtual int CreatePathFinder_0070E050(int);   // +0x18
    virtual int SetupPathFinderForLot_0070E050(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070E050();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070E050();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070E050();   // +0x28
    virtual int GetBackgroundTraffic_0070E050(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070E050(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070E050();   // +0x34
    virtual int GetTripScale_0070E050();   // +0x38
    virtual int GetTripScaleForDisplay_0070E050();   // +0x3c
    virtual int IsRoadDamaged_0070E050(int, int);   // +0x40
    virtual int CheckRailAccident_0070E050(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070E050();   // +0x48
    virtual int SetMaxTripCapacity_0070E050(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070E050(int, int);   // +0x50
    virtual int GetTrafficArrived_0070E050(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070E050();   // +0x58
    virtual int GetCapacity_0070E050(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070E050(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070E050(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070E050(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070E050();   // +0x6c
    virtual int GetTransitSwitches_0070E050(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070E050(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070E050(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070E050(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070E050(int);   // +0x80
    virtual int GetWaterRoute_0070E050(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070E050();   // +0x88
    virtual int GetTransitSwitchQueryData_0070E050(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070E050(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070E050(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070E050(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070E050(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070E050(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070E050(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070E050(int, int);   // +0xa8
    virtual int slot43_0070E050(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_0070E050 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070E050();   // +0x14
    virtual int CreatePathFinder_0070E050(int);   // +0x18
    virtual int SetupPathFinderForLot_0070E050(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070E050();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070E050();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070E050();   // +0x28
    virtual int GetBackgroundTraffic_0070E050(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070E050(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070E050();   // +0x34
    virtual int GetTripScale_0070E050();   // +0x38
    virtual int GetTripScaleForDisplay_0070E050();   // +0x3c
    virtual int IsRoadDamaged_0070E050(int, int);   // +0x40
    virtual int CheckRailAccident_0070E050(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070E050();   // +0x48
    virtual int SetMaxTripCapacity_0070E050(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070E050(int, int);   // +0x50
    virtual int GetTrafficArrived_0070E050(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070E050();   // +0x58
    virtual int GetCapacity_0070E050(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070E050(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070E050(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070E050(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070E050();   // +0x6c
    virtual int GetTransitSwitches_0070E050(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070E050(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070E050(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070E050(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070E050(int);   // +0x80
    virtual int GetWaterRoute_0070E050(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070E050();   // +0x88
    virtual int GetTransitSwitchQueryData_0070E050(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070E050(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070E050(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070E050(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070E050(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070E050(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070E050(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070E050(int, int);   // +0xa8
    virtual int slot43_0070E050(int);   // +0xac
};
// ---- end generated types ----
#define D4_0070E050(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct G119_B_0070E050_0070E050 {
    virtual void a0_0070E050(); virtual void a1_0070E050(); virtual void a2();
    virtual int M0C();
    D4_0070E050(a) D4_0070E050(b) D4_0070E050(c) D4_0070E050(d) D4_0070E050(e) D4_0070E050(f) D4_0070E050(g) D4_0070E050(h) D4_0070E050(i) D4_0070E050(j) D4_0070E050(k) D4_0070E050(l) D4_0070E050(m) D4_0070E050(n) D4_0070E050(o) D4_0070E050(p) D4_0070E050(q) D4_0070E050(r) D4_0070E050(s) D4_0070E050(t) D4_0070E050(u) D4_0070E050(v) D4_0070E050(w) 
    virtual void e1_0070E050(); virtual void e2_0070E050(); virtual void e3_0070E050(); 
    virtual unsigned short *M18C();
    virtual void f1(); virtual void f2(); virtual void f3_0070E050();
    virtual unsigned *M19C();
};
struct G119_A_0070E050_0070E050 { virtual void a0_0070E050(); virtual void a1_0070E050(); virtual void a2(); virtual void a3_0070E050(); virtual void a4_0070E050();
    virtual G119_B_0070E050_0070E050 *M14(); };
struct G119_S_0070E050_0070E050 { virtual void a0_0070E050(); virtual void a1_0070E050(); virtual void a2(); virtual void a3_0070E050(); virtual void a4_0070E050(); virtual void a5_0070E050(); virtual void a6_0070E050(); virtual void a7_0070E050(); virtual void a8();
    virtual G119_A_0070E050_0070E050 *M24(unsigned id); };
struct G119_T_0070E050_0070E050 { unsigned Get(G119_S_0070E050_0070E050 *s, int idx); };
#pragma code_seg(".text$0070E050")
unsigned G119_T_0070E050_0070E050::Get(G119_S_0070E050_0070E050 *s, int idx)
{
    int i = idx + 8;
    G119_A_0070E050_0070E050 *a = s->M24(0x8a0b4100);
    if (!a) return 0;
    G119_B_0070E050_0070E050 *b = a->M14();
    if (b->M0C() == 0x8004) return b->M18C()[i];
    return b->M19C()[i];
}
#pragma code_seg()
